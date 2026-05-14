// ============================================================
// Práctica 07 - Búsqueda Lineal y Binaria
// Tema: Algoritmos de búsqueda
// ============================================================
#include <iostream>
using namespace std;

// Búsqueda lineal — O(n)
int busquedaLineal(int arr[], int n, int objetivo) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == objetivo) return i;
    }
    return -1; // No encontrado
}

// Búsqueda binaria — O(log n) — requiere arreglo ordenado
int busquedaBinaria(int arr[], int n, int objetivo) {
    int izq = 0, der = n - 1;

    while (izq <= der) {
        int mid = (izq + der) / 2;

        if (arr[mid] == objetivo)  return mid;
        else if (arr[mid] < objetivo) izq = mid + 1;
        else                          der = mid - 1;
    }
    return -1;
}

// Ordenamiento rápido (para preparar la búsqueda binaria)
void ordenar(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1]) {
                int t = arr[j]; arr[j] = arr[j+1]; arr[j+1] = t;
            }
}

int main() {
    int n;
    cout << "=== BÚSQUEDA LINEAL Y BINARIA ===" << endl;
    cout << "¿Cuántos números? ";
    cin >> n;

    int arr[100], copia[100];
    for (int i = 0; i < n; i++) {
        cout << "Número [" << i + 1 << "]: ";
        cin >> arr[i];
        copia[i] = arr[i]; // copia para búsqueda binaria
    }

    int objetivo;
    cout << "\n¿Qué número buscas? ";
    cin >> objetivo;

    // Búsqueda lineal (arreglo sin ordenar)
    int posLineal = busquedaLineal(arr, n, objetivo);
    cout << "\n-- Búsqueda Lineal --" << endl;
    if (posLineal != -1)
        cout << objetivo << " encontrado en posición " << posLineal << endl;
    else
        cout << objetivo << " NO encontrado." << endl;

    // Búsqueda binaria (requiere ordenar primero)
    ordenar(copia, n);
    int posBinaria = busquedaBinaria(copia, n, objetivo);
    cout << "\n-- Búsqueda Binaria (arreglo ordenado) --" << endl;
    if (posBinaria != -1)
        cout << objetivo << " encontrado en posición " << posBinaria << endl;
    else
        cout << objetivo << " NO encontrado." << endl;

    return 0;
}
