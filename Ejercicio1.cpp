//Emerson Raúl Ventura Castillo.
//Ejercicio 1.
#include <iostream>
using namespace std;

//contadores se usa long ya que permite nuneros mas grandes
long comparacionesBubble = 0;
long intercambiosBubble  = 0;

long comparacionesQuick = 0;
long intercambiosQuick  = 0;

//bubbleSort con contadores 
void bubbleSort(int arr[], int n) {
    comparacionesBubble = 0;
    intercambiosBubble = 0;

    for (int pasada = 0; pasada < n - 1; pasada++) {
        for (int i = 0; i < n - 1 - pasada; i++) {

            comparacionesBubble++; // comparación entre arr[i] y arr[i+1]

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

//quickSort con contadodores 
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partitionQS(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

//Imprimer arreglos
void imprimirLista(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}


int main() {
  const int n = 10;

    cout << "============== LISTA ORDENADA ==============\n";

    int ordenadaBubble[] = {1,2,3,4,5,6,7,8,9,10};
    int ordenadaQuick[]  = {1,2,3,4,5,6,7,8,9,10};

    cout << "Lista original: ";
    imprimirLista(ordenadaBubble, n);

    // Bubble Sort
    comparacionesBubble = 0; intercambiosBubble = 0;
    bubbleSort(ordenadaBubble, n);
    cout << "Bubble Sort -> Comparaciones: " << comparacionesBubble
         << "  - Intercambios: " << intercambiosBubble << endl;

    // Quick Sort
    comparacionesQuick = 0; intercambiosQuick = 0;
    quickSort(ordenadaQuick, 0, n - 1);
    cout << "QuickSort   -> Comparaciones: " << comparacionesQuick
         << "  - Intercambios: " << intercambiosQuick << endl;



    cout << "\n============== LISTA INVERTIDA ==============\n";

    int invertidaBubble[] = {10,9,8,7,6,5,4,3,2,1};
    int invertidaQuick[]  = {10,9,8,7,6,5,4,3,2,1};

    cout << "Lista original: ";
    imprimirLista(invertidaBubble, n);

    comparacionesBubble = 0; intercambiosBubble = 0;
    bubbleSort(invertidaBubble, n);
    cout << "Bubble Sort -> Comparaciones: " << comparacionesBubble
         << "  - Intercambios: " << intercambiosBubble << endl;

    comparacionesQuick = 0; intercambiosQuick = 0;
    quickSort(invertidaQuick, 0, n - 1);
    cout << "QuickSort   -> Comparaciones: " << comparacionesQuick
         << "  - Intercambios: " << intercambiosQuick << endl;



    cout << "\n============== LISTA ALEATORIA ==============\n";

    int aleatoriaBubble[] = {7,2,10,4,1,9,3,8,6,5};
    int aleatoriaQuick[]  = {7,2,10,4,1,9,3,8,6,5};

    cout << "Lista original: ";
    imprimirLista(aleatoriaBubble, n);

    comparacionesBubble = 0; intercambiosBubble = 0;
    bubbleSort(aleatoriaBubble, n);
    cout << "Bubble Sort -> Comparaciones: " << comparacionesBubble
         << "  - Intercambios: " << intercambiosBubble << endl;

    comparacionesQuick = 0; intercambiosQuick = 0;
    quickSort(aleatoriaQuick, 0, n - 1);
    cout << "QuickSort   -> Comparaciones: " << comparacionesQuick
         << "  - Intercambios: " << intercambiosQuick << endl;

    return 0;
}