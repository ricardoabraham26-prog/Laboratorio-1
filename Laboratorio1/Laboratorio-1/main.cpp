/*

  Ricardo Abraham Pereyra Zelayandia
  Nota de autoevaluación: 10/10
------------------------------------------------------
*/

#include <iostream>
#include <vector>
#include <algorithm> // para std::sort
using namespace std;

int main() {
    int n;
    cout << "Ingrese el número de estudiantes: ";
    cin >> n;

    // 1. Declarar vector dinámico
    vector<float> notas(n);

    for (int i = 0; i < n; i++) {
        cout << "Ingrese la nota del estudiante " << (i + 1) << ": ";
        cin >> notas[i];
    }

    // 2. Mostrar notas con puntero y calcular promedio
    float suma = 0;
    float* ptr = notas.data(); // apuntamos al inicio del vector

    cout << "\n--- Notas registradas ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << (i + 1) << ": " << *(ptr + i) << endl;
        suma += *(ptr + i);
    }

    float promedio = suma / n;
    cout << "\nPromedio del grupo: " << promedio << endl;

    // 3. Búsqueda secuencial
    float buscada;
    cout << "\nIngrese la nota que desea buscar: ";
    cin >> buscada;

    bool encontrada = false;
    for (int i = 0; i < n; i++) {
        if (notas[i] == buscada) {
            cout << "La nota " << buscada << " fue encontrada en la posición " << i << endl;
            encontrada = true;
        }
    }
    if (!encontrada) {
        cout << "La nota " << buscada << " no existe en el registro." << endl;
    }

    // 4. Ordenar las notas
    sort(notas.begin(), notas.end());

    cout << "\n--- Notas ordenadas de menor a mayor ---\n";
    for (int i = 0; i < n; i++) {
        cout << notas[i] << " ";
    }
    cout << endl;

    return 0;
}
