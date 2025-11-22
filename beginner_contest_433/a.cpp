#include <bits/stdc++.h>
using namespace std;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0);
	int x, y, z;
	cin >> x >> y >> z;

	if(x == (y*z)){ 
		cout << "Yes"; return 0;
	}

	int xa = x, ya = y;
	for(int i = 1; i <= 100; i++){
		if((xa + i) == ((ya+i)*z)){
			cout << "Yes"; return 0;
		}
	}

	cout << "No";
	return 0;
}