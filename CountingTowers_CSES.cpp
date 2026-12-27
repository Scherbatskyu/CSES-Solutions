#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 1e9 + 7 ; 
const int N = 1e6 + 5 ; 

int dp[N][2] ; 
void precompute(){
    dp[1][0] =1 ; //height 1 , state 0 (separating line in between )
    dp[1][1] = 1 ; //height 1 , state 1 (no separating line in between) 
    
    for(int i = 2 ; i < N ; i++){
        dp[i][0] = (4*dp[i-1][0] + dp[i-1][1])%MOD ; 
        dp[i][1] = (dp[i-1][0] + 2*dp[i-1][1])%MOD ; 
    }
    
    return ; 
}
void solve(int n ){
    cout << (dp[n][0] + dp[n][1])%MOD << endl ; 
    return ; 
    
}
signed main() {
	// your code goes here
	precompute() ; 
	int t ;
	cin >> t ; 
	while(t--){
	    int n ; 
	    cin >> n; 
	    solve(n)  ; 
	}

}
