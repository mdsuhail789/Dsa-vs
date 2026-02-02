#include<iostream>
using namespace std;

void bubblesort(int arr[], int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}





int main(){
    int n =5;
    int arr[n]={5,2,3,4,6};
    bubblesort(arr,n);

    for(int i =0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}