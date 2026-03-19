//Aaozbillahi minashaetaun nirajeem
//Bismillah hirahman nirahim
//Bismillahi awaka hu wa akhira hu
#include <iostream>
#pragma once
using namespace std;


class String
{
    char* ch;
    int size;
    int Str_Size();

    public:
    ~String();//almsot forgot the destructor....Alhamdulilah remembered
    String();
    String(const char*);
    String(int size);
    String(const String& s2);//Copy constructor
    String& operator=(const String &s2);
    //String &String::operator=( char *s2) ;// for {'0'} type initialization as not deemed const, Alhamdulilah
    String& operator=(const char* s2);//for String constants
    String &operator+(const String &s2);
    bool operator==( String &s2);
    char operator[](const int index);
    friend ostream& operator<<(ostream& out,String& s);
    friend istream &operator>>(istream &in, String &s);
};