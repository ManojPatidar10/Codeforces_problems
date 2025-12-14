#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<b;i++)
#define rrep(i,a,b) for(int i=a;i>=b;i--)
#define repin rep(i,0,n)
#define ull unsigned long long
#define di(a) ll a;cin>>a;
#define precise(i) cout<<fixed<<setprecision(i)
#define vi vector<int>
#define si set<int>
#define mii map<int,int>
#define take(a,n) for(int j=0;j<n;j++) cin>>a[j];
#define give(a,n) for(int j=0;j<n;j++) cout<<a[j]<<' ';
#define vpii vector<pair<int,int>>
#define sis string s;
#define sin string s;cin>>s;
#define db double
#define be(x) x.begin(),x.end()
#define pii pair<int,int>
#define pb push_back
#define pob pop_back
#define ff first
#define ss second
#define file \
    freopen("input.txt", "r", stdin); \
    freopen("output.txt", "w", stdout);
using namespace std;
void solve()
{
    int a, b;
    cin>>a>>b;
    if(b%a==0 || a%b==0){
        cout<<"Multiples\n";
    }
    else{
        cout<<"No Multiples\n";
    }

    // cout<<"ndlk";
    return ;
}

int main()
{
    // file;
    int t=1;
    // cin>>t;
    // cout<<"nlska";
    while(t--){
    solve();}
    return 0;
}