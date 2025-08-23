#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;cin>>s;
    string x="hello";

    int add=0;

    for(int i=0;i<s.length();i++)
    {
        if(s[i]==x[add])
        {
            add++;
        }

        if(add==x.length())
        {
            break;
        }
    }

    if(add==x.length())
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
}
