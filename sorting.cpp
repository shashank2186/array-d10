#include<iostream>
using namespace std;
void s(int bubble[],int n){
    for(int i=0; i<n; i++){
        cout<< bubble[i]<< " ";
    }cout<< endl;
}
void sort(int bubble[],int n){
    // bool isswap = false;
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(bubble[j]> bubble[j+1]){
                swap(bubble[j],bubble[j+1]);
                // isswap = true;
            }
         } //  if(!isswap){
        //     return;
        // }
    }s( bubble,6);
} 
int main(){
int bubble[6] = {9,4,5,1,6,2};
sort(bubble,6);
int s = 8;
}