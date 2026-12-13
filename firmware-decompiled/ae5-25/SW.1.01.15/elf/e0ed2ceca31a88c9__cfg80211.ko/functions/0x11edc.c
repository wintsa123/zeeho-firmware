// 功能：将 *param_2 + 1 写入 *param_2。
// 名称：cfg80211_iter_sum_ifcombs
// 地址：0x11edc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_iter_sum_ifcombs(undefined4 param_1,int *param_2)

{
  *param_2 = *param_2 + 1;
  return;
}
