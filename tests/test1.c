#include <stdio.h>
#include <assert.h>

int isPositive(int n)
{
    return n > 0;
}


int main()
{
    assert(isPositive(1) == 1);
    assert(isPositive(61) == 1);
    assert(isPositive(10) == 1);

    assert(isPositive(0) == 0);

    assert(isPositive(-1) == 0);
    assert(isPositive(-5) == 0);
    assert(isPositive(-200) == 0);

    
    return 0;
}