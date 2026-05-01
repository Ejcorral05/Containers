#include <iostream>
#include <vector>

using namespace std;

void printVector(const vector<int>& v) {
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
        if (i == v.size() - 1) {
            cout << endl;
        }
    }
}

int Partition(vector<int>& v, int low, int high) {
    int pivot = v[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (v[j] <= pivot) {
            i++;
            swap(v[i], v[j]);
        }
    }
    swap(v[i + 1], v[high]);
    return i + 1;
}


void Quicksort(vector<int>& v, int low, int high) {
    if (low >= high) {
        return;
    }
    int splitIndex = Partition(v, low, high);
    cout << "State after partition at index : " << splitIndex << endl;
    printVector(v);
    Quicksort(v, low, splitIndex - 1);
    Quicksort(v, splitIndex + 1, high);
}

int main() {
    vector<int> v = {10, 2, 5, 8, 1, 9, 7};
    
    cout << "Initial array:" << endl;
    printVector(v);
    
    Quicksort(v, 0, v.size() - 1);
    
    cout << "Sorted array:" << endl;
    printVector(v);
    
    return 0;
}
