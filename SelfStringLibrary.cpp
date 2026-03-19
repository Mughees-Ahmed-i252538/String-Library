//Aaozbillahi minashaetaun nirajeem
//Bismillah hirahman nirahim

#include "SelfStringLibrary.h"

String::String()//replacing string with String to avoid ambiguity
{
    size=256;
    ch=new char[size];

    for (int i = 0; i < size; i++)
    {
        ch[i] = 0;
    }//0 can work like '\0', Alhamdulilah
}
String::String(int s) // replacing string with String to avoid ambiguity
{
    if(s<=size)
    ch = new char[size];
    else
    {ch= new char [s];
    size=s;}//or can do size=s first, it should work both ways, ALhamulilah

    for (int i = 0; i < size; i++)
    {
        ch[i] = 0;
    }
}
String::String(const String &s2)// Copy constructor
{
    size=s2.size;//as new string being made so no issue

    ch=new char[size];

    for(int i=0;i<size;i++)
    {
        ch[i]=s2.ch[i];
    }

}                    
String& String::operator=(const String &s2)
{
    if(this!=&s2)//I remebered self assignement check, Alhamdulilah
    delete[] ch; //have to discard previous one, to have size and capacity for new one, Alhamdulilah
    //This was leanred by doing task in LAb by the grace of Allah almighty, ALhamdulilah

    size = s2.size;

    ch = new char[size];

    for (int i = 0; i < size; i++)
    {
        ch[i] = s2.ch[i];
    }

    return *this;
}
String::~String()
{
    delete[] ch;
}
String::String(const char *s2) // for String constants
{
    int guess = 0; // This is an attempt to get size of required array

    while (s2[guess] != '\0')
    {
        guess++;
    }

    // when return, guess is inclusive of '\0' which we must also include

    guess++;

    if (guess <= size)
        ch = new char[size];
    else
    {
        ch = new char[guess];
        size = guess;
    } // or can do size=s first, it should work both ways, ALhamulilah

    // Almsot made it null.... wait one second, Alhamdulilah safe

    int i = 0;

    for (; i < guess; i++) // including null char
    {
        ch[i] = s2[i]; // char array, ALhamdulilah dont cofuse with s2.ch[i] in that case String
    }

    for (; i < size; i++)
    {
        ch[i] = 0; // if remaining place, they are set to null
    }

    // alots, Alhamdulilah
    
}

String& String::operator=(const char *s2) // for String constants

{
    int guess =0;//This is an attempt to get size of required array

    while(s2[guess]!='\0')
    {
        guess++;
    }

    //when return, guess is inclusive of '\0' which we must also include

    guess++;

    if (guess <= size)
        ch = new char[size];
    else
    {
        ch = new char[guess];
        size = guess;
    } // or can do size=s first, it should work both ways, ALhamulilah

    
    //Almsot made it null.... wait one second, Alhamdulilah safe

    int i=0;

    for(;i<guess;i++)//including null char
    {
        ch[i]=s2[i];//char array, ALhamdulilah dont cofuse with s2.ch[i] in that case String
    }

    for(;i<size;i++)
    {
        ch[i]=0;//if remaining place, they are set to null
    }
    
    
    //alots, Alhamdulilah
    return *this;
}
/* 
String &String::operator=(char *s2) // for String constants
{
    int guess = 0; // This is an attempt to get size of required array

    while (s2[guess] != '\0')
    {
        guess++;
    }

    // when return, guess is inclusive of '\0' which we must also include

    guess++;

    if (guess <= size)
        ch = new char[size];
    else
    {
        ch = new char[guess];
        size = guess;
    } // or can do size=s first, it should work both ways, ALhamulilah

    // Almsot made it null.... wait one second, Alhamdulilah safe

    int i = 0;

    for (; i < guess; i++) // including null char
    {
        ch[i] = s2[i]; // char array, ALhamdulilah dont cofuse with s2.ch[i] in that case String
    }

    for (; i < size; i++)
    {
        ch[i] = 0; // if remaining place, they are set to null
    }

    // alots, Alhamdulilah
    return *this;
}
 *///Seems to not be working

String &String::operator+(const String &s2)
{
    String temp;
    temp=*this;//overloaded hence deep copy, Alhamdulilah
    
    delete[] ch;

    //Now we will use the guess method to get \0 place, otherwise new size will be double of default size at the very least and so on

    int guess =0;//This is an attempt to get size of required array

    while(temp.ch[guess]!='\0')
    {
        guess++;
    }//this time we do not count first \0 inside hence no guess ++ directly after this

    while (s2.ch[guess] != '\0')
    {
        guess++;
    }
    guess++;//Now collective utilized size obtained

    if (guess <= 256)//this is default size not first strings size, because at the very least first string total size =256 anyway, however we are wiping it out
        {ch = new char[256];//On another note it wouldnt have really mattered by replacing 256 with size, however this just goes to show the protection of default size, Alhamdulilah
        size=256;}//Set node point, slight confusion, primary point to check if logical bug occurs
    else
    {
        ch = new char[guess];
        size = guess;
    } // or can do size=s first, it should work both ways, ALhamulilah


    int i=0;
    while(temp.ch[i]!='\0')
    {
        ch[i]=temp.ch[i];//'\0' not put in Alhamdulilah
        i++;
    }

    while(s2.ch[i-1]!='\0')
    {
        ch[i] = s2.ch[i];//acounts for \0, Alhamdulilah
        i++;
    }
    //i++;//so \0 isnt removed<----This is partially incorect, left as reminder. Alhamdulilah, Real logic mashallah->, actually not needed, as \0 at i-1 Alhamdulilah
    while(i<size)//forgot to increment in all while loops wait one sec, ALhamdulilah reminded
    {
        ch[i]=0;
        i++;
    }
     // alots, Alhamdulilah
     return *this;
}

int String::Str_Size()
{
    int guess=0;

    while(ch[guess-1]!=0&&guess<=size)
    {
        guess++;
    }//this is real size, ie till \0


    return guess;
}

bool String::operator==( String &s2)
{
    bool equalty=true;

    //Need to obtain real size as, string may have been edited later


    if(this->Str_Size()!= s2.Str_Size())//turns out calling another function on it also violates const
    return false;
    else
    {
        if(size<s2.size)//cpmsodering user has messed with string ....while size remains
        {
            int i=0;
            for(;i<size&&ch[i]!='\0'&&s2.ch[i]!='\0';i++)
        {
            if(ch[i]!=s2.ch[i])
            return false;
        }
        if(ch[i]=='\0'&&s2.ch[i]=='\0')
        return true;//if not falsed then, else size of s1 ended but no \0
        else 
        return false;
        }


        else
        {
            int i = 0;
            for (; i < s2.size && ch[i] != '\0' && s2.ch[i] != '\0'; i++)
            {
                if (ch[i] != s2.ch[i])
                    return false;
            }
            if (ch[i] == '\0' && s2.ch[i] == '\0')
                return true; // if not falsed then, else size of s2 ended but no \0
            else
                return false;//if s2 is smaller
        }
    }


}
char String::operator[](const int index)
{
    if(index>=size)
    return -1;


    //this works like else as if is rerturning, but avoid the warnings so alhamdulilah
    //By the way mentioned warnings are end of function without retun...

    return ch[index];
}

ostream &operator<<(ostream &out, String &s)
{
    int i=0;
    while(s.ch[i]!='\0'&&i<s.size)//friend function can access even private memebers Alhamdulilah
    {//oops did '0' instead of '\0' Alhamdulilah found
        out<<s.ch[i];
        i++;
    }

    return out;
}
istream &operator>>(istream &in, String &s)
{
    char t='0';//dummy data, ensuring not \0
    int i=0;

    bool Textfound=false; //to ignore white spaces
    bool foundalready=false;
    do
    {
        if(Textfound)
        s.ch[i]=t;


        in>>t;

        if(t>=33&&t<126&&!foundalready)
        {
            foundalready=true;
            Textfound=true;
        }

        i++;
    } while (s.ch[i]!='\n'&&i<s.size);

        if(i==s.size)
        s.ch[i-1] = '\0';//this just overwrites instead of complex space addition mechnisms
        else
        s.ch[i]='\0';//Set secondary node here as checkpoint in case of issues, but this code should work to ignore white spaces at start and end at first enter, after text leaving \0 ending mark, with bound protection, Alhamdulilah

    //Later point, inshallah after functionality verification, we will be implementing size updation mechanism, and change size based on input string as orignally planned inshallah, just like it changes size for input in code, Alhamdulilah


    return in;

}

int main()


//Alhamdulilah Ya Rab Al Alameen, Oh Allah please help me, Inshallah code perfection soon inshallha, Oh Allah please help me ameen sum ameen ya rab al alameen
{//Bismillah hirahman nirahim
    String s1="Bismillah hirahman nirahim, Mashallah\0";
    cout<<"Bismillah hirahman nirhahim, string is:";
    cout<<s1<<endl;//Displayed fine ALhamdulilah, Non termination bug fixed Alhamdulilah
    //s1={'0','\0'}; Alhamdulilahi rab al alameen
    //Stopping and avoiding this for now as it is apppearing that {} is initializer list type ::initilizerlist<T> which was explicitly taught yet however i beleiev it to be a vector
    //Lets leave this for now and fully verify other functionalities soon inshallah
    //MAy Allah protect this code, Ameen sum ameen ya rab al alameen
}

//Alhamdulilah Ya Rab Al alameens