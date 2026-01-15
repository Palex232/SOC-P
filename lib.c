#include <stdint.h>

__root int16_t Suma(int16_t n1, int16_t n2)
{
    return (int16_t)(n1 + n2);
}

__root int16_t Cmmdc(int16_t a, int16_t b)
{   
    if(b == 0) 
    {
      return (int16_t) a;
    }
    int16_t rest = a % b;
    a = b;
    b = rest;
    return Cmmdc(a, b);
}