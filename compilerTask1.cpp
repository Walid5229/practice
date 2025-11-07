#include<iostream>
#include <string>
using namespace std;
int main()
{
    string name;
    cout<<"Enter a varriable name:";
    cin>>name;

    if (name[0]>='0' && name [0]<='9')
    {
        cout<<"invalid  :variable name cant start with a number ";
        return 0; //here i am changing


    }
    bool valid =true;
    for (int i=0;i< name.length();i++)
    {


        char ch =name.at(i);
    if(!((ch>='A'&& ch<= 'Z')||
       (ch>='a'&& ch<= 'z')||
        (ch>='0'&& ch<= '9')
        ||(ch=='_')))
    {
        valid =false;
        break;
    }
}
if (name=="int" || name == "float" || name =="double" || name == "char" || name=="string " || name == "void"|| name=="if" || name == "else"|| name=="while " ||
    name == "for" || name=="return" || name == "class" )
{
    cout<< "invalid :'"<<name << "' is a reserve keyword.";
    return 0;

}
if (valid)
    cout<<"valid variable name.";
else
    cout<<"invalid";
    return 0;
    }



