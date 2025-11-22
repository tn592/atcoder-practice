#include <bits/stdc++.h>
using namespace std;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0);
	int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        int ans = -1;
        for (int j = i - 1; j >= 0; j--) {
            if (a[j] > a[i]) {
                ans = j + 1;  
                break;
            }
        }
        cout << ans << "\n";
    }

	return 0;
}