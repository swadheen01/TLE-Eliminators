/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Sat Aug 30 2025 1:46:45 AM
 */

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define pie 2 * (acos(0.0))
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define pb push_back
#define endl "\n"
#define lcm(a, b) (a * b) / (__gcd<ll>(a, b))
#define mod 1000000007
#define srt(v) sort(v.begin(), v.end())
#define rsrt(v) sort(v.rbegin(), v.rend())
#define ALLAHU_AKBAR             \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);

ll sum(vector<ll> &a, ll i)
{
    if (i == 0)
        return a[i];
    return a[i] + sum(a, i - 1);
}

void sir()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (auto &e : a)
        cin >> e;

    cout << sum(a, n - 1) << endl;
}

int main()
{
    ALLAHU_AKBAR

    ll t = 1;
    // cin>>t;
    while (t--)
    {
        sir();
    }
    return 0;
}
