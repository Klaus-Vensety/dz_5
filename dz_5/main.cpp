#include <iostream>
using namespace std;

int* createArray(int size) {
    return new int[size];
}

void initArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void deleteArray(int* arr) {
    delete[] arr;
}

int* addElement(int* arr, int& size, int value) {
    int newSize = size + 1;
    int* newArr = new int[newSize];

    for (int i = 0; i < size; i++) {
        newArr[i] = arr[i];
    }
    newArr[size] = value;

    delete[] arr;
    size = newSize;
    return newArr;
}

int main() {
    int size;
    cin >> size;

    int* arr = createArray(size);
    initArray(arr, size);
    printArray(arr, size);

    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        arr = addElement(arr, size, x);
    }

    printArray(arr, size);
    deleteArray(arr);

    return 0;
}