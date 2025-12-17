#include <bits/stdc++.h>
using namespace std;
int main() 
{
    long long n;
    int m;
    cin >> n >> m;
    vector<pair<int,int>> v(m);
    for(int i=0; i<m; i++) 
    {
        cin >> v[i].first >> v[i].second;
    }
    sort(v.begin(), v.end(), [](auto a, auto b){ return a.second > b.second; });
    long long ans = 0;
    for(int i=0; i<m && n>0; i++)
    {
        long long take = min((long long)v[i].first, n);
        ans += take * v[i].second;
        n -= take;
    }
    cout << ans << endl;
    return 0;
}
