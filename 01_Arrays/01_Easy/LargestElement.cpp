#include<iostream>
#include<vector>
using namespace std;

int findLargestOptimal(vector<int>& arr){
    int largest = arr[0];
     for(int i=1;i < arr.size();i++){
        if(arr[i]>largest ){
            largest=arr[i];
        
        }
        
    }
    return largest;

}
int main(){
    vector<int>arr ={3,7,2,9,4};
    cout << findLargestOptimal(arr)<<endl;
    return 0;
}