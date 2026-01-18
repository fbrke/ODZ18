#include <iostream>
using namespace std;

void fillArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        a[i] = (i * 9 + 4) % 100;
    }
}

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

void insertionSort(int a[], int n, int &C, int &M) {
    C = 0;
    M = 0;

    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0) {
            C++; 
            if (a[j] > key) {
                a[j + 1] = a[j]; 
                M++;
                j--;
            } else {
                break;
            }
        }

        a[j + 1] = key;
        M++;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    cout << "Введите размер массива n: ";
    cin >> n;

    int a[100];

    fillArray(a, n);

    cout << "\nИсходный массив:\n";
    printArray(a, n);

    int C, M;
    insertionSort(a, n, C, M);

    cout << "\nОтсортированный массив:\n";
    printArray(a, n);

    cout << "\nКоличество сравнений C(n) = " << C << endl;
    cout << "Количество перестановок M(n) = " << M << endl;

    return 0;
}