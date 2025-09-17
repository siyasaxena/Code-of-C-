#include<iostream>
using namespace std;

int main() {
    
    const int MAX_SIZE = 10;
    int arr[MAX_SIZE] = {1, 2, 3, 4, 5};
    int size = 5;
    int i;
    
    // --- Front Insertion ---
    if (size < MAX_SIZE) {
        
        for(i = size; i > 0; i--) {
            arr[i] = arr[i-1];
        }
        
        arr[0] = 5;
      
        size++;
        
        cout << "Array after front insertion:" << endl;
        for(i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    } else {
        cout << "Array is full. Cannot insert at the front." << endl;
    }

    // --- End Insertion ---
    int x = 99; 
    if (size < MAX_SIZE) {
        
        arr[size] = x;
        
        size++;

        cout << "\nArray after end insertion:" << endl;
        for(i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    } else {
        cout << "Array is full. Cannot insert at the end." << endl;
    }

    // --- Middle Insertion ---
    int num = 50; 
    int pos = size / 2;
    
    if (size < MAX_SIZE) {

        for(i = size; i > pos; i--) {
            arr[i] = arr[i-1];
        }
        
        arr[pos] = num;
        
        size++;

        cout << "\nArray after middle insertion:" << endl;
        for(i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    } else {
        cout << "Array is full. Cannot insert in the middle." << endl;
    }
    
    return 0;
}