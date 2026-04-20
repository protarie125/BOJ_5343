#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll checker(const string& s) {
  ll ones = 0;
  for (auto i = 0; i < 7; ++i) {
    if (s[i] == '1') ++ones;
  }

  const auto& p = ones % 2;
  const auto& q = s[7] - '0';

  if (p == q) return 0;

  return 1;
}

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll t;
  cin >> t;
  while (0 < (t--)) {
    string s;
    cin >> s;

    ll ans = 0;
    for (auto i = 0; i < s.length(); i += 8) {
      ans += checker(s.substr(i, 8));
    }

    cout << ans << '\n';
  }

  return 0;
}
