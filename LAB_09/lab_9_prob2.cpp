#include"lab_9_prob2.h"
#include<iostream>
using namespace std;
A::A(const char*a){
    int len{};
    while(a[len]!='\0'){
        len++;
    }
   
    cptr = new char [len+1];
    for(int i{};i<len;i++){
        cptr[i] = a[i];
    }
  cptr[len] == '\0';

}
void A::print(){
    cout<<cptr<<endl;
}
A::~A(){
    delete[] cptr;
}
B::B(const char*b){
       int len{};
    while(b[len]!='\0'){
        len++;
    }
   
    cptr = new char [len+1];
    for(int i{};i<len;i++){
        cptr[i] = b[i];
    }
   cptr[len] == '\0';
}
void B::print(){
    cout<<cptr<<endl;
}
B::~B(){
    delete[] cptr;
}
C::C(const char*a,const char*b,const char* c):A(a),B(b){
           int len{};
    while(c[len]!='\0'){
        len++;
    }
   
    cptr = new char [len+1];
    for(int i{};i<len;i++){
        cptr[i] = c[i];
    }
    cptr[len] == '\0';
}
void C::print(){
    A::print();
    B::print();
    cout<<cptr<<endl;
}
C::~C(){
    delete[] cptr;
}

