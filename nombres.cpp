#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Función para particionar el arreglo de strings
int partition(vector<string>& arr, int low, int high) {
    string pivot = arr[high]; // pivote
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) { // comparación lexicográfica
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

// Función QuickSort para strings
void quickSort(vector<string>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int n;
    cout << "Ingrese el número de nombres: ";
    cin >> n;
    cin.ignore(); // limpiar buffer

    vector<string> nombres(n);
    cout << "Ingrese los nombres:\n";
    for (int i = 0; i < n; i++) {
        getline(cin, nombres[i]);
    }

    // Ordenar nombres alfabéticamente
    quickSort(nombres, 0, n - 1);

    cout << "\nNombres ordenados alfabéticamente:\n";
    for (const string& nombre : nombres) {
        cout << nombre << endl;
    }

    return 0;
}
