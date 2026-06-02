#include <iostream>

using namespace std;

template <typename T>
void printArray(const T arr[], int currentSize) {
    for (int i = 0; i < currentSize; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

template <typename T>
void insertIntoSortedArray(T arr[], int& currentSize, int maxCapacity, T value, int count) {
    if (currentSize + count > maxCapacity) {
        cout << "Error: Array capacity exceeded! Cannot insert elements." << endl;
        return;
    }
    int insertIndex = 0;
    while (insertIndex < currentSize && arr[insertIndex] < value) {
        insertIndex++;
    }

    for (int i = currentSize - 1; i >= insertIndex; i--) {
        arr[i + count] = arr[i];
    }

    for (int i = 0; i < count; i++) {
        arr[insertIndex + i] = value;
    }
    currentSize += count;
}

int main() {
    // --- TESTING 
    cout << "=== Test 1: Integer Array ===" << endl;
    const int intCapacity = 15;
    int intArray[intCapacity] = { 10, 20, 40, 50, 60 }; 
    int intSize = 5;                                  

    cout << "Original array: ";
    printArray(intArray, intSize);

    int valToIntInsert = 30;
    int intInsertCount = 3;
    cout << "Inserting " << valToIntInsert << " (" << intInsertCount << " times)..." << endl;

    // Call the template 
    insertIntoSortedArray(intArray, intSize, intCapacity, valToIntInsert, intInsertCount);

    cout << "Modified array: ";
    printArray(intArray, intSize);
    cout << endl;


    // --- TESTING 
    cout << "=== Test 2: Double Array ===" << endl;
    const int dblCapacity = 15;
    double dblArray[dblCapacity] = { 1.5, 3.2, 7.8, 9.1 }; 
    int dblSize = 4;                                     
    cout << "Original array: ";
    printArray(dblArray, dblSize);

    double valToDblInsert = 5.5;
    int dblInsertCount = 2;
    cout << "Inserting " << valToDblInsert << " (" << dblInsertCount << " times)..." << endl;

    // Call 
    insertIntoSortedArray(dblArray, dblSize, dblCapacity, valToDblInsert, dblInsertCount);

    cout << "Modified array: ";
    printArray(dblArray, dblSize);
    cout << endl;

    return 0;
}