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

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  string S;
  cin >> S;
  for (const auto& ch : S) {
    auto x = int(ch);
    auto a = x / 100;
    auto b = (x - a * 100) / 10;
    auto c = x % 10;
    auto y = a + b + c;
    for (auto i = 0; i < y; ++i) {
      cout << ch;
    }
    cout << '\n';
  }

  return 0;
}
