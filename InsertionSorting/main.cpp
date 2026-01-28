#include <iostream>
using namespace std;


const int maxInput = 4;
int sorting[4];

int inputData() {
    for (int i = 0; i < maxInput; ++i) {
        cout << "Masukkan Data ke-" << (i + 1) << endl;
        cin >> sorting[i];
    }
    
    return 0;
}

int insertionSorting() {
    for (int i = 1; i < maxInput; ++i) {
        int kunci = sorting[i];
        int j = i - 1;

        while (j >= 0 && sorting[j] > kunci) {
            sorting[j + 1] = sorting[j];
            j--;
        }
        sorting[j + 1] = kunci;
    }

    return 0;
}

int outputSorting() {
    cout << "\nHasil Sorting: ";
    for (int i = 0; i < maxInput; ++i) {
        cout << sorting[i] << "\n";
    }

    return 0;
}

int main() {

    inputData();
    insertionSorting();
    outputSorting();

    return 0;
}