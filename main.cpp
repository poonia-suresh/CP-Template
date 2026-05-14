/* Suresh Poonia */

// #pragma GCC optimize("O3,unroll-loops")
#include<bits/stdc++.h>
using namespace std;

// #define int long long
#define f(i, a, b) for(int i = (a); i <= (b); i++)
#define rf(i, a, b) for(int i = (a); i >= (b); i--)
#define trav(x, a) for(auto &x : a)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define lsb(x) (__builtin_ctzll(x))
#define msb(x) (63 - __builtin_clzll(x))
#define set_bits(x) (__builtin_popcountll(x))
#define sz(x) ((int)(x).size())
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define endl "\n"

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using vvi = vector<vi>;
using vvll = vector<vll>;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;

double PI = 3.14159265358979323846;
const int MOD = (int)1e9 + 7;
const ll INF = (ll)1e18;

ll gcd(ll a, ll b){ while(b) swap(a %= b, b); return abs(a);}
ll lcm(ll a, ll b){ return a / gcd(a, b) * b; }
ll fast_pow(ll b, ll e){ ll r = 1; while(e){ if(e & 1) r *= b; b *= b; e >>= 1; } return r; }
ll mod_pow(ll b, ll e, ll m = MOD){ ll r = 1; b %= m; while(e){ if(e & 1) r = (r * b) % m; b = (b * b) % m; e >>= 1; } return r; }
vi factor(ll n){ vi res; while(n%2==0) res.pb(2), n/=2; for(ll d=3; d*d<=n; d+=2) while(n%d==0) res.pb(d), n/=d; if(n>1) res.pb(n); return res; }
bool isPrime(ll n){if(n < 2) return 0; if(n < 4) return 1; if((n & 1) == 0 || n % 3 == 0) return 0; for(ll i = 5; i * i <= n; i += 6) if(n % i == 0 || n % (i + 2) == 0) return 0; return 1;}

void solve(){
    
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fixed << setprecision(10);
    int tc = 1; cin >> tc;
    while(tc--) solve();
    return 0;
}