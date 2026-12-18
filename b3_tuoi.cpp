
#include<iostream> 
#include<iomanip> 
using namespace std;
int main(){
    float diem;
    cout<<"nhap diem:";
    cin>>diem;
    if(diem>=8){
        cout<<"hoc luc gioi";
    }
    else if(diem>=6.5 && diem<8){
        cout<<"hoc luc kha";
    }
    else{
        cout<<"hoc luc trung binh";
    }
}