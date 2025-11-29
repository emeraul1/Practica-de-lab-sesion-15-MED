//Emerson Raúl Ventura Castillo.
//Ejercicio 1.
#include <iostream>
using namespace std;

// Se usa long por si hay muchas comparaciones
long comparacionesBubble = 0;
long intercambiosBubble  = 0;

long comparacionesQuick = 0;
long intercambiosQuick  = 0;


void bubbleSort(int arr[], int n) {
    comparacionesBubble = 0;
    intercambiosBubble  = 0;

    for (int pasada = 0; pasada < n - 1; pasada++) {
        for (int i = 0; i < n - 1 - pasada; i++) {

            comparacionesBubble++; 

            if (arr[i] > arr[i + 1]) {
                int temp   = arr[i];
                arr[i]     = arr[i + 1];
                arr[i + 1] = temp;

                intercambiosBubble++;
            }
        }
    }
}


int partitionQS(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {

        comparacionesQuick++; 

        if (arr[j] <= pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;

            intercambiosQuick++;
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    intercambiosQuick++; 

    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partitionQS(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}


void imprimirLista(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}


int main() {
    const int kMaxNotas = 100;
    int n;

    cout << "Cantidad de estudiantes: ";
    cin >> n;

    if (n <= 0 || n > kMaxNotas) {
        cout << "Cantidad de estudiantes invalida.\n";
        return 0;
    }

    int notasOriginal[kMaxNotas];

    for (int i = 0; i < n; i++) {
        cout << "Nota del estudiante " << i + 1 << ": ";
        cin >> notasOriginal[i];
    }

    int opcion;
    do {
        cout << "\n\n=== MENU DE ORDENAMIENTO ===\n";
        cout << "1. Ordenar con Bubble Sort\n";
        cout << "2. Ordenar con QuickSort\n";
        cout << "3. Ejecutar ambos y comparar resultados (comparaciones e intercambios)\n";
        cout << "4. Salir\n";
        cout << "Elija una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            int notas[kMaxNotas];
            for (int i = 0; i < n; i++)
                notas[i] = notasOriginal[i];

            cout << "\nLista original:\n";
            imprimirLista(notas, n);

            bubbleSort(notas, n);

            cout << "\nResultado con Bubble Sort:\n";
            imprimirLista(notas, n);

            cout << "Comparaciones Bubble Sort: " << comparacionesBubble << endl;
            cout << "Intercambios Bubble Sort:  " << intercambiosBubble  << endl;
        }
        else if (opcion == 2) {
            int notas[kMaxNotas];
            for (int i = 0; i < n; i++)
                notas[i] = notasOriginal[i];

            cout << "\nLista original:\n";
            imprimirLista(notas, n);

            // Reiniciamos contadores de Quick
            comparacionesQuick = 0;
            intercambiosQuick  = 0;

            quickSort(notas, 0, n - 1);

            cout << "\nResultado con QuickSort:\n";
            imprimirLista(notas, n);

            cout << "Comparaciones QuickSort: " << comparacionesQuick << endl;
            cout << "Intercambios QuickSort:  " << intercambiosQuick  << endl;
        }
        else if (opcion == 3) {
            int notasBurbuja[kMaxNotas];
            int notasQuick[kMaxNotas];

            for (int i = 0; i < n; i++) {
                notasBurbuja[i] = notasOriginal[i];
                notasQuick[i]   = notasOriginal[i];
            }

            cout << "\nLista original:\n";
            imprimirLista(notasOriginal, n);

            // Bubble Sort
            bubbleSort(notasBurbuja, n);

            // QuickSort 
            comparacionesQuick = 0;
            intercambiosQuick  = 0;
            quickSort(notasQuick, 0, n - 1);

            cout << "\nResultado con Bubble Sort:\n";
            imprimirLista(notasBurbuja, n);
            cout << "Comparaciones Bubble Sort: " << comparacionesBubble << endl;
            cout << "Intercambios Bubble Sort:  " << intercambiosBubble  << endl;

            cout << "\nResultado con QuickSort:\n";
            imprimirLista(notasQuick, n);
            cout << "Comparaciones QuickSort: " << comparacionesQuick << endl;
            cout << "Intercambios QuickSort:  " << intercambiosQuick  << endl;
        }
        else if (opcion != 4) {
            cout << "Opcion invalida.\n";
        }

    } while (opcion != 4);

    cout << "Saliendo del programa...\n";
    return 0;
}