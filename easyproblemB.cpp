#include<iostream>
using namespace std;
int main()
{
    int a;
    cin >> a;
    int arr[a];
    for(int i=0 ; i<a ; i++){
        cin >> arr[i];
    }
    int count=0;
    for(int i=0 ; i<a ; i++){
        if(arr[i]>0){
            count += 1;
        }
    }
    if(count>0){
        cout << "HARD" << endl;
    }else{
        cout << "EASY" << endl;
    }

    return 0;
}