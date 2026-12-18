#include <iostream>
using namespace std;

void merge(int data[], int kiri, int tengah, int kanan) {
    int n1 = tengah - kiri + 1;
    int n2 = kanan - tengah;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++) {
        L[i] = data[kiri + i];
    }
    for (int j = 0; j < n2; j++) {
        R[j] = data[tengah + 1 + j];
    }

    int i = 0, j = 0, k = kiri;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            data[k] = L[i];
            i++;
        } else {
            data[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        data[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        data[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int data[], int kiri, int kanan, int n) {
    if (kiri < kanan) {
        int tengah = kiri + (kanan - kiri) / 2;

        mergeSort(data, kiri, tengah, n);
        mergeSort(data, tengah + 1, kanan, n);
        merge(data, kiri, tengah, kanan);

        for (int k = 0; k < n; k++) {
            cout << data[k] << " ";
        }
        cout << endl;
    }
}

int main() {
    system("cls");

    int n;
    cout << "Masukkan jumlah data: ";
    cin >> n;

    int data[n];

    cout << "Masukkan elemen: ";
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }

    // Merge Sort
    mergeSort(data, 0, n - 1, n);

    cout << "Data setelah diurutkan: ";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << endl;

    return 0;
}