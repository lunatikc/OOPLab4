#pragma once
#include <iostream>
#include <string>
#include <bitset>
using namespace std;

class Bitstring
{
private:
    unsigned long high;  
    unsigned long low;   

public:
    
    Bitstring();                                  
    Bitstring(unsigned long h, unsigned long l);  

    
    void Init(unsigned long h, unsigned long l);
    void Read();
    void Display() const;
    string toString() const;

    Bitstring And(const Bitstring& other) const;
    Bitstring Or(const Bitstring& other) const;
    Bitstring Xor(const Bitstring& other) const;
    Bitstring Not() const;

    Bitstring ShiftLeft(int n) const;
    Bitstring ShiftRight(int n) const;

    
    Bitstring operator&(const Bitstring& other) const;
    Bitstring operator|(const Bitstring& other) const;
    Bitstring operator^(const Bitstring& other) const;
    Bitstring operator~() const;
};
