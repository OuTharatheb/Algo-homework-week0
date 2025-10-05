#include <iostream>

using namespace std;

// void put(double *p_array, int inx, double value, int &n, int size){
//     if(inx > n || inx > size){
//         cout<<"Out of bound!"<<endl;
//         return;
//     }
//     p_array[inx] = value;
//     n = (inx < n)? n+1: n;
//
// }
void put2 (double *p_array, int inx, double value, int &n, int size)
{
    if(inx > n || inx > size){
        cout<<"Out of bound!"<<endl;
        return;
    }
    p_array[inx+3]=p_array[inx+2];
    p_array[inx+2]=p_array[inx+1];
    p_array[inx+1]=p_array[inx];
    p_array[inx] = value;
    n = (inx < n)? n+1: n;
}
void Del (double *p_array, int inx ,int &n, int size)
{
    if(inx > n || inx > size){
        cout<<"Out of bound!"<<endl;
        return;
    }
    p_array[inx] = 0 ;
    p_array[inx]=p_array[inx+1];
    p_array[inx+1]=p_array[inx+2];
    p_array[inx+2]=p_array[inx+3];
    p_array[inx+3]=0;
    n = (inx < n)? n+1: n;

}

int main(){

    double array[100] = {5,4,3,2,1};
    int n = 5;
    double *p_array = array;

    // put(array, 4, 10, n, 100);
    put2(array, 2, 10, n, 100);
    Del(array, 1, n, 100);

    for(int i = 0; i < n; i++){
        if(p_array[i] == 0)
        {
            break;
        }else
        {
            cout<<"Value: "<<*(p_array+i)<<endl;
        }
    }

    return 0;
}
