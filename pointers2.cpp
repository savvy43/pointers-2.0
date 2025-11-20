#include <iostream>
using namespace std;
#include <string>
//p5
/* int main(){
int arr[4][4];
for(int i=0;i<4;i++){
for(int j=0;j<4;j++){
cin>>arr[i][j];}
}
int * ptr = arr[0][0];
int **newptr = &ptr;
int result = 0 ;
for(int i=0;i<=16;i++){
result += *(*newptr + 1 )

 }
cout<<result<<endl;
}
*/
//p6
/*
int main() {
string input;

for (int i = 0; i < 10; i++) {
cin >> input;
string* p = &input;
if (*p == "n") {
cout << "nullptr" << endl;
} else {
cout << *p << endl;
}
}
}
*/
//p7
/*
int* findmax(int* arr, int size){
    int* maxPtr = &arr[0];
    for(int i=1;i<size;i++){
        if(arr[i] > *maxPtr) maxPtr = &arr[i];
    }
    return maxPtr;
}

int main(){
    int array[5];
    for(int i=0;i<5;i++) cin >> array[i];
    int* p = findmax(array,5);
    cout << *p << endl;
}
*/
//p9
/*
void avg(const double* arr, int size, double* result){
    *result = 0;
    for (int i = 0; i < size; i++) *result += arr[i];
    *result = *result / size;
}

int main(){
    int size = 5;
    double array[size];
    for(int i = 0; i < size; i++) cin >> array[i];

    double result;
    avg(array, size, &result);
    cout << result << endl;
}
*/
//p8
void reverseArr( int **arr, int size){
    for(int i=size-1;i=0;i--){
        **arr[i] = *ptr
        }
    cout << **arr[size] << endl;
}
int main(){
    int size = 5;
    int array[size];
    int *ptr = &array[0];
    reverseArr(array, size);
}