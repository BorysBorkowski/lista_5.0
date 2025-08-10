#include <iostream>

using namespace std;

void zadanie1()
{
    for(int i=1; i<=20; ++i)
    {
        cout << "Just do it!" << endl;
    }
}

void zadanie2()
{
    for(int i=0; i<=99; ++i)
    {
        cout << i << endl;
    }
}

void zadanie3()
{
    for(int i=10; i>=0; --i)
    {
        cout << i << endl;
    }
}

void zadanie4()
{
    for(int i=10; i<=19; ++i)
    {
        cout << i << endl;
    }
}

void zadanie5()
{
    for(int i=20; i<=30; ++i)
    {
        cout << i << endl;
    }
}

void zadanie6()
{
    for(int i=40; i>=31; --i)
    {
        cout << i << endl;
    }
}

void zadanie7()
{
    for(int i=49; i>=41; --i)
    {
        cout << i << endl;
    }
}

void zadanie8()
{
    for(int i=10; i<=99; ++i)
    {
        if(i%2==0)
        {
            cout << i << endl;
        }
    }
}

void zadanie9()
{
    for(int i=100; i<=999; ++i)
    {
        if(i%2!=0)
        {
            cout << i << endl;
        }
    }
}

void zadanie10()
{
    for(int i=36; i<=144; ++i)
    {
        if(i%36==0)
        {
            cout << i << endl;
        }
    }
}

void zadanie11()
{
    for(int i=0; i<=49; ++i)
    {
        if(i%7!=0)
        {
            cout << i << endl;
        }
    }
}

void zadanie12()
{
    for(int i=100; i<=199; ++i)
    {
        if(i%3==0 || i%4==0)
        {
            cout << i << endl;
        }
    }
}

void zadanie13()
{
    for(int i=200; i<=300; ++i)
    {
        if(i%5==0 && i%6==0)
        {
            cout << i << endl;
        }
    }
}

void zadanie14()
{
    for(int i=101; i<=400; ++i)
    {
        if(i%3==0 && i%2==0 || i%7==0 && i%2==0)
        {
            cout << i << endl;
        }
    }
}

void zadanie15()
{
    for(int i=501; i<=699; ++i)
    {
        if(i%4!=0 && i%6==0 || i%6!=0 && i%3==0)
        {
            cout << i << endl;
        }
    }
}
int main()
{

    zadanie15();
    return 0;
}
