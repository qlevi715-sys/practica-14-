#include <iostream>
#include <vector>
using namespace std;

int partition(vector<float>& arr, int low, int high) {
    float pivot = arr[high]; 
    int i = low - 1; 

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) { 
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<float>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int n;
    cout << "Ingrese el número de estudiantes: ";
    cin >> n;

    vector<float> calificaciones(n);
    cout << "Ingrese las calificaciones:\n";
    for (int i = 0; i < n; i++) {
        cin >> calificaciones[i];
    }

    quickSort(calificaciones, 0, n - 1);

    cout << "\nCalificaciones ordenadas de menor a mayor:\n";
    for (float nota : calificaciones) {
        cout << nota << " ";
    }
    cout << endl;

    cout << "Nota mínima: " << calificaciones[0] << endl;
    cout << "Nota máxima: " << calificaciones[n - 1] << endl;

    cout << "Top 3 estudiantes:\n";
    for (int i = n - 1; i >= max(n - 3, 0); i--) {
        cout << calificaciones[i] << " ";
    }
    cout << endl;

    return 0;
}
