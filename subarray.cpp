// #include<iostream>
// using namespace std;
// void subarray(int arr[], int n){
//     for (int i=0; i<n; i++){
//         for(int j=i; j<n; j++){
//             cout<< "(" << i << "," << j << ")" ;
//         }cout << endl;
//     }
// }
// int main(){
// int arr[6]= {1,2,3,4,5,6,};
// int n = sizeof(arr)/sizeof(int);
//  subarray (arr,6);
// return 0;
// }

// #include<iostream>
// using namespace std;
// void subarray(int arr[], int n){
//     for (int i=0; i<n; i++){
//         for(int j=i; j<n; j++){
//             for(int k=i; k<=j; k++){
//                 cout<< arr[k] ;
//             }cout << "," ;
//         }cout << endl;
//     }
// }
// int main(){
// int arr[6]= {1,2,3,4,5,6,};
// int n = sizeof(arr)/sizeof(int);
//  subarray (arr,6);
// return 0;
// }

// #include<iostream>
// using namespace std;
// void subarray(int arr[],int n){
//     int maxsum;
//     for(int i=0; i<n; i++){
//         for(int j=i; j<n; j++){
//             int sum = 0;
//             for(int k=i; k<=j; k++){
//                 sum += arr[k];
//             }cout << sum << ",";
//             maxsum = max(sum,maxsum);
//         }cout << endl;
//     } cout << "maximum subarray sum is = " << maxsum << endl;
// }
// int main(){
// int arr[6] = {2,-3,6,-5,4,2};
// int n = 6;
// subarray(arr,6);
// }

// OPTIMIZE SOLUTION FOR MAX SUBARRAY


// #include<iostream>
// //#include<climits>
// using namespace std;
// void subarray(int arr[],int n){
//  //   int maxsum = INT_MIN ;
//    int maxsum = 0;
//     for(int i=0; i<n; i++){
//         int sum = 0;
//         for(int j=i; j<n; j++){
//             sum += arr[j];
//             maxsum = max(maxsum,sum);
//         }
//     } cout << "maximum subarray sum is = " << maxsum << endl;
// }
// int main(){
// int arr[6] = {2,-3,6,-5,4,2};
// int n = 6;
// subarray(arr,6);
// }
  
// KADANE ALGORITHM 


// #include<iostream>
// #include<climits>
// #include<algorithm>
// using namespace std;
// void subarr(int arr[],int n){
//     int maxsum = INT_MIN;
//     int currentsum = 0;
//     for(int i=0; i<n; i++){
//         currentsum += arr[i];
//         maxsum = max(maxsum,currentsum);
//         if(currentsum < 0){
//         currentsum = 0 ;
//     }
// } cout << " maximum sum of subarray = " << maxsum << endl;
// }
// int main(){
// int arr[]= {1,-5,-6,8,9};
// int n = 5;
// subarr(arr,5);
// return 0;
// }

// #include<iostream>
// using namespace std;
// void s(int array[],int n){
//     for(int i=0; i<n; i++){
//         cout<<array[i]<<" , ";
//     }
// }
// int main(){
// int array[]={6,9,7,3,5,4,};
// int n = sizeof(array)/sizeof(int);
// int start = 0;
// int end = n-1;

// while(start<end){
// swap(array[start],array[end]);
// start++;
// end--;
// }
// s(array,n);
// } 

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] = {5,4,6,7,8,9,1,2};
//     int n = sizeof(arr)/sizeof(int);
//     int start = 0;
//     int end = n-1;
//     int key = 4;
// while(start<end){
// int mid = (start+end)/2;
// if(arr[mid] == key){
//     cout << "key found at index :" << mid << endl;
//     return 0;
// }else if(arr[mid]<key){
//     start = mid+1;
// }else if (arr[mid]>key){
//     end = mid-1;
// }
// }return -1;
// }


// BUY AND SELL 
// #include<iostream>
// #include<climits>
// #include<algorithm>
// using namespace std;
// void max(int *arr, int n){
// int bestbuy[100000];
// bestbuy[0] = INT_MAX;
//     for(int i=1; i<n; i++){
//         bestbuy[i] = min(bestbuy[i-1],arr[i-1]);
//         cout<< bestbuy[i] << " , ";

//     }
//      int maxprofit = 0;
//      for(int i=0; i<n; i++){
//          int currprof = arr[i]-bestbuy[i];
//          maxprofit = max(maxprofit,currprof);
//      }cout << "max profit = " << maxprofit << endl;
// }

// int main(){
// int arr[5] = {8,4,5,7,9};
// int n = sizeof(arr)/sizeof(int);
// max(arr,n);
// }



// TRAPPED WATER 
#include<iostream>
#include<algorithm>
using namespace std;
int trap(int*water,int n){
int  leftmax[20000], rightmax[20000];
 leftmax[0] = water[0];
 rightmax[n-1]= water[n-1];

 for(int i = 1; i<n; i++){
    leftmax[i] = max(leftmax[i-1],water[i-1]);
  }
 for(int i = n-2; i>=0; i--){
    rightmax[i] = max(rightmax[i+1], water[i+1]);
 }
int watertrapped = 0;
for(int i = 0; i<n; i++){
    int currwater = min(leftmax[i],rightmax[i]) - water[i];
    if (currwater > 0){
        watertrapped += currwater;
    }
}
cout << " water tapped = " << watertrapped<< endl;
return watertrapped;
}

int main(){
int water[] = {4,2,0,6,3,2,5};
int n = sizeof(water)/sizeof(int);
trap(water,n);
}