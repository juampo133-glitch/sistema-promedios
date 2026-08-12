#include <iostream>
#include <string>
#include <limits>
#include <vector>

using namespace std;

/**
 * @brief Solicita un número entero y valida que la entrada sea correcta.
 * @param mensaje Texto que se mostrará al usuario.
 * @return Un número entero válido mayor a 0.
 */
int obtenerEnteroValido(const string& mensaje) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor && valor > 0) {
            return valor;
        }
        cout << "[Error] Entrada invalida. Por favor, ingrese un numero entero mayor a 0.\n";
        cin.clear(); // Limpia el estado de error
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Descarta la entrada incorrecta
    }
}

/**
 * @brief Solicita una nota de tipo flotante y valida que esté en un rango lógico.
 * @param mensaje Texto que se mostrará al usuario.
 * @return Un número flotante válido positivo.
 */
float obtenerNotaValida(const string& mensaje) {
    float nota;
    while (true) {
        cout << mensaje;
        if (cin >> nota && nota >= 0.0) {
            return nota;
        }
        cout << "[Error] Nota invalida. Ingrese un valor numerico positivo.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    int opcion;// Menu interactivo
    
    do {
        cout << "\n========================================\n";
        cout << "   SISTEMA DE CALCULO DE PROMEDIOS\n";
        cout << "========================================\n";
        cout << "1. Calcular nuevos promedios\n";
        cout << "2. Salir del sistema\n";
        cout << "----------------------------------------\n";
        opcion = obtenerEnteroValido("Seleccione una opcion (1 o 2): ");

        if (opcion == 1) {
            int numMaterias = obtenerEnteroValido("\nIngrese la cantidad de materias a promediar: ");
            int numNotas = obtenerEnteroValido("Ingrese la cantidad de notas por cada materia: ");

            for (int i = 1; i <= numMaterias; i++) {
                string nombreMateria;
                float sumaNotas = 0.0;

                cout << "\n-----------------------------------\n";
                cout << "Ingrese el nombre de la materia " << i << ": ";
                cin >> ws; // Limpia el buffer
                getline(cin, nombreMateria);

                for (int j = 1; j <= numNotas; j++) {
                    string mensaje = "  Ingrese la nota " + to_string(j) + ": ";
                    float notaActual = obtenerNotaValida(mensaje);
                    sumaNotas += notaActual;
                }

                float promedio = sumaNotas / numNotas;
                cout << "\n-> El promedio de " << nombreMateria << " es: " << promedio << "\n";
            }
            
            cout << "\n========================================\n";
            cout << "    Calculo finalizado exitosamente.\n";
            cout << "========================================\n";
            
        } else if (opcion == 2) {
            cout << "\n========================================\n";
            cout << "    Saliendo del sistema de promedios. ¡Hasta pronto!\n";
            cout << "========================================\n";
        } else {
            cout << "\n[Error] Opcion no valida. Intente nuevamente.\n";
        }

    } while (opcion != 2);

    return 0;
}