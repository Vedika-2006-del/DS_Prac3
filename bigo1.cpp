#include <iostream>
using namespace std;

int getFirstElement(int arr[]) {
    return arr[0]; // direct access
}

int main() {
    int arr[] = {10, 20, 30};
    cout << getFirstElement(arr);
    return 0;
}