#include<iostream>
using namespace std;
void ReomoveZeroZ(int** Array, int a, int b) {
    cout << "Removing the Zeros From the Array : " << endl;
    int len = 0;
    for (int i = 0; i < a; i++) {
        len = 0;
        for (int j = 0; j < b; j++) {
            if (*(*(Array + i) + j) != 0) {
                *(*(Array + i) + len) = *(*(Array + i) + j);
                len++;
            }
        }
        for (int k = len; k < b; k++) {
            *(*(Array + i) + k) = 0;
        }
    }
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            if (*(*(Array + i) + j) != 0) {
                cout << *(*(Array + i) + j) << " ";
            }
        }
        cout << endl;
    }
    cout << endl;
}
int main() {
    int r = 5, c = 5;
    int** arr = new int* [r];

    for (int i = 0; i < r; i++) {
        *(arr + i) = new int[c];
    }
    int temp[5][5] = {
        {1,2,3,4,0},
        {0,0,-1,3,8},
        {1,2,4,5,6},
        {1,2,3,4,5},
        {10,2,0,0,1}
    };
    cout << "The Originally Initialized Matrix:" << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            *(*(arr + i) + j) = *(*(temp + i) + j);
            cout << *(*(arr + i) + j) << " ";
        }
        cout << endl;
    }
    cout << endl;
    ReomoveZeroZ(arr, 5, 5);
    for (int i = 0; i < r; i++) {
        delete[] arr[i];
    }
    delete[] arr;
    return 0;
}
