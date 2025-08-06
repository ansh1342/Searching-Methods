#include<iostream>
using namespace std;

int linear_search(int arr[] , int n , int k){
    for(int i = 0 ; i < n ; i++){
        if (arr[i] == k){
            return i;
        }
    }
    return -1;
}

void input(int arr[] , int n){
    cout << "Enter array elements: ";
    for(int i = 0 ; i<n ; i++){
        cin >> arr[i];
    }
}

void printArray(int arr[] , int n){
    cout << "Array elements are: ";
    for(int i = 0 ; i<n ; i++){
        cout << arr[i] << " ";
    }
}

int main(){
    int n;
    cout << "Enter array elements: ";
    cin >> n;
    int arr[n];
    input(arr,n);
    printArray(arr,n);
    cout << endl;
    int k;
    cout << "Searching element: ";
    cin >> k;
    cout << endl;
    cout << "Element found at " << linear_search(arr,n,k) << " index";
}