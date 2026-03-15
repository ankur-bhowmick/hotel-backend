#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void random(int arr[], int n){
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100;
}
void Linearsearch(int arr[], int key, int n){
    int f = 0, comp = 0;
    for(int i = 0; i < n; i++){
        comp=comp+1;
        if(arr[i] == key){
            f = 1;
            break;
        }
    }
    if(f==1)
        cout << "Element Found!" << endl;
    else
        cout << "Element Not Found!" << endl;
    cout << "Number of comparisons = " << comp << endl;
}

int main(){
    int arr[1000];
    int n, c, key;
    cout << "----Linear Search Menu----" << endl
         << "Type 1 for Random Number Generation" << endl
         << "Type 2 for Input numbers for linear search" << endl;
    cin >> c;
    cout << "Enter number of elements: ";
    cin >> n;
    if(c == 1){
        srand(time(0));
        random(arr, n);
        cout << "The numbers are:" << endl;
        for(int i = 0; i < n; i++)
            cout << arr[i] <<" | " ;
    }
    else if(c == 2){
        cout << "User opted for own numbers input" << endl;
        for(int j = 0; j < n; j++){
            cout << "Enter the " << j << "th number: ";
            cin >> arr[j];
        }
    }
    else{
        cout << "Invalid option. Program terminated.";
        return 0;
    }

    cout <<endl<< "Enter a number to search: ";
    cin >> key;
    Linearsearch(arr, key, n);
    return 0;
}
