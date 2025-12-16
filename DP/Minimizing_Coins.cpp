/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Sat Aug 30 2025 4:32:00 AM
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

void sir()
{
    ll n, k;
    cin >> n >> k;

    vector<ll> v(n);
    for (auto &e : v)
        cin >> e;

    vector<ll> dp(k + 1, 1e9);
    dp[0] = 0;
    for (ll i = 1; i <= k; i++)
    {
        for (ll j = 0; j < n; j++)
        {
            ll val = v[j];

            if (val <= i)
            {
                dp[i] = min(dp[i], 1 + dp[i - val]);
            }
        }
    }
    if (dp[k] == 1e9)
    {
        cout << -1 << endl;
        return;
    }
    cout << dp[k] << endl;
}
void sir2()
{

    ll n, k;
    cin >> n >> k;

    vector<ll> v(n);
    for (auto &e : v)
        cin >> e;

    vector<ll> dp(k + 1, 1e9);
    dp[k] = 0;

    for (ll i = k - 1; i >= 0; i--)
    {
        for (ll j = 0; j < n; j++)
        {
            ll val = v[j];

            if (i + val <= k)
            {
                dp[i] = min(dp[i], 1 + dp[i + val]);
            }
        }
    }
    if (dp[0] == 1e9)
    {
        cout << -1 << endl;
        return;
    }
    cout << dp[0] << endl;
}

int main()
{
    ALLAHU_AKBAR

    ll t = 1;
    // cin >> t;
    while (t--)
    {
        sir();
    }
    return 0;
}
