#include<iostream>
using namespace std;

int main() {
    int arr[10] = {2, 5, 6, 7};
    int x, n = 4;
    int i, pos = -1;

    cout << "Enter a number to insert: ";
    cin >> x;
    
    for (i = 0; i < n; i++) {
        if (arr[i] > x) {
            pos = i;
            break;
        }
    }
    
    if (pos == -1) {
        pos = n;
    }

    for (i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    
    arr[pos] = x;   
    n++;

    cout << "Updated array: " << endl;
    for (i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }
    return 0;
}