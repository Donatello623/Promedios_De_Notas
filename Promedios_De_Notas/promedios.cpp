#include <iostream>
using namespace std;

int main() {
    int notas[5][3];
    int promedio[5];

    // Carga de notas
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese las 3 notas del alumno " << i + 1 << ":\n";
        int suma = 0;

        for (int j = 0; j < 3; j++) {
            cout << "Nota " << j + 1 << ": ";
            cin >> notas[i][j];
            suma += notas[i][j];
        }

        promedio[i] = suma / 3; // promedio entero
        cout << endl;
    }

    // Mostrar resultados
    cout << "\n\tNota 1\tNota 2\tNota 3\t--> Promedios\n";

    for (int i = 0; i < 5; i++) {
        cout << "Alumno " << i + 1 << ":\t";

        for (int j = 0; j < 3; j++) {
            cout << notas[i][j] << "\t";
        }

        cout << "--> " << promedio[i] << endl;
    }

    return 0;
}
