#include <bits/stdc++.h>
using namespace std;
 
// --- Type Aliases ---
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
 
// --- Common Shortcuts ---
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define fi first
#define se second
 
// --- Constants ---
const int INF = 1e9 + 7;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;
 
void solve() {
    
    ll n;
    string s;
    cin >> n >> s;
 
    set<char> v;
 
    for(int i = 0; i < n; i++){
        v.insert(s[i]);
    }
    ll p = v.size();
    
    map<char, ll> m;
 
    for(ll k = 0; k < p; k++){
        m[s[k]]++;
    }
 
    ll i = 0, j = p-1;
    ll q = LINF;
 
    ll m_size = m.size();
 
    // for(const auto& [t, r] : m){
    //     cout << t << " " << r << endl;
    // }
    // cout << endl;
 
    while(j < n){
        if(m_size == p){
            q = min({q, j-i+1});
            if(m[s[i]] > 1) m[s[i]]--;
            else m.erase(s[i]);
            i++;
        }
        else{
            j++;
            if (j < n) m[s[j]]++;
        }
        m_size = m.size();
 
        // for(const auto& [t, r] : m){
        //     cout << t << " " << r << endl;
        // }
        // cout << endl;
        
    }
 
    cout << q << endl;
    return;
}
 
int main() {
 
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
 
    int t = 1;
    // cin >> t;
 
    // freopen("pairup.in", "r", stdin);
    // freopen("pairup.out", "w", stdout);
 
    while (t--) {
        solve();
    }
 
    return 0;
}