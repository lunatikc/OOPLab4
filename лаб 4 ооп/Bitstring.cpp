#include "Bitstring.h"
#include <iostream>
#include <Windows.h>
using namespace std;



Bitstring::Bitstring() {
    high = 0;
    low = 0;
}

Bitstring::Bitstring(unsigned long h, unsigned long l) {
    high = h;
    low = l;
}



void Bitstring::Init(unsigned long h, unsigned long l)
{
    high = h;
    low = l;
}

void Bitstring::Read()
{
    cout << "¬вед≥ть старш≥ 32 б≥ти: ";
    cin >> high;
    cout << "¬вед≥ть молодш≥ 32 б≥ти: ";
    cin >> low;
}

void Bitstring::Display() const
{
    cout << "Bitstring: " << toString() << endl;
}

string Bitstring::toString() const
{
    bitset<32> bh(high);
    bitset<32> bl(low);
    return bh.to_string() + bl.to_string();
}

Bitstring Bitstring::And(const Bitstring& other) const
{
    Bitstring res;
    res.high = high & other.high;
    res.low = low & other.low;
    return res;
}

Bitstring Bitstring::Or(const Bitstring& other) const
{
    Bitstring res;
    res.high = high | other.high;
    res.low = low | other.low;
    return res;
}

Bitstring Bitstring::Xor(const Bitstring& other) const
{
    Bitstring res;
    res.high = high ^ other.high;
    res.low = low ^ other.low;
    return res;
}

Bitstring Bitstring::Not() const
{
    Bitstring res;
    res.high = ~high;
    res.low = ~low;
    return res;
}

Bitstring Bitstring::ShiftLeft(int n) const
{
    Bitstring res = *this;

    if (n >= 64) {
        res.high = 0;
        res.low = 0;
        return res;
    }

    unsigned long long full = ((unsigned long long)high << 32) | low;
    full <<= n;
    res.high = (full >> 32) & 0xFFFFFFFF;
    res.low = full & 0xFFFFFFFF;
    return res;
}

Bitstring Bitstring::ShiftRight(int n) const
{
    Bitstring res = *this;

    if (n >= 64) {
        res.high = 0;
        res.low = 0;
        return res;
    }

    unsigned long long full = ((unsigned long long)high << 32) | low;
    full >>= n;
    res.high = (full >> 32) & 0xFFFFFFFF;
    res.low = full & 0xFFFFFFFF;
    return res;
}



Bitstring Bitstring::operator&(const Bitstring& other) const
{
    Bitstring res;
    res.high = high & other.high;
    res.low = low & other.low;
    return res;
}

Bitstring Bitstring::operator|(const Bitstring& other) const
{
    Bitstring res;
    res.high = high | other.high;
    res.low = low | other.low;
    return res;
}

Bitstring Bitstring::operator^(const Bitstring& other) const
{
    Bitstring res;
    res.high = high ^ other.high;
    res.low = low ^ other.low;
    return res;
}

Bitstring Bitstring::operator~() const
{
    Bitstring res;
    res.high = ~high;
    res.low = ~low;
    return res;
}
