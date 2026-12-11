#ifndef lab_9_prob2_h
#define lab_9_prob2_h
#include<iostream>
using namespace std;
class A{
    private:
    char*cptr{};
    protected:
    void print();

    
    public:
    A(const char*a);
   ~A();
};
class B{
    private:
    char*cptr{};
    protected:
    void print();
    public:
    B(const char*b);
    ~B();
};
class C:public A,public B{
private:
char*cptr;


public:
void print();

C(const char*a,const char*b,const char*c);
~C();
};
#endif