#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;cin>>t;

	while(t--)
	{
		int n;cin>>n;
		int a,b;

		if(n%2==0)
		{
			a=(n/2);
			b=(n/2)-1;
		}
		else
		{
			a=(n/2)+1;
			b=(n/2)-1;
		}
		if(a%2==0&&b%2==0)
		{
			a+=1;
			b-=1;
		}
		cout<<a<<" "<<b<<" "<<1<<endl;
	}
}