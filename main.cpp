#include <iostream>
#include <string>
#include <limits>
#include <vector>

using namespace std;

int obtenerEnteroValido(const string& mensaje) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor && valor > 0) {
            return valor;
        }
        cout << "[Error] Entrada invalida. Por favor, ingrese un numero entero mayor a 0.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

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

// Modulo de registro de estudiantes para reportes
int main() {
    string nombreEstudiante;
    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, nombreEstudiante);

    cout << "\n========================================\n";
    cout << "   SISTEMA DE CALCULO DE PROMEDIOS\n";
    cout << "========================================\n\n";

    int numMaterias = obtenerEnteroValido("Ingrese la cantidad de materias a promediar: ");
    int numNotas = obtenerEnteroValido("Ingrese la cantidad de notas por cada materia: ");

    for (int i = 1; i <= numMaterias; i++) {
        string nombreMateria;
        float sumaNotas = 0.0;

        cout << "\n-----------------------------------\n";
        cout << "Ingrese el nombre de la materia " << i << ": ";
        cin >> ws;
        getline(cin, nombreMateria);

        for (int j = 1; j <= numNotas; j++) {
            string mensaje = "  Ingrese la nota " + to_string(j) + ": ";
            float notaActual = obtenerNotaValida(mensaje);
            sumaNotas += notaActual;
        }

        float promedio = sumaNotas / numNotas;
        cout << "\n-> Estudiante: " << nombreEstudiante << " | Materia: " << nombreMateria << " | Promedio: " << promedio << "\n";
    }
    
    cout << "\n========================================\n";
    cout << "    Calculo finalizado exitosamente.\n";
    cout << "========================================\n";

    return 0;
}