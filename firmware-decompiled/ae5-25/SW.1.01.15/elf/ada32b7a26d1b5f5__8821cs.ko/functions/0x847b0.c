// 功能：将调用转交给 rtw_wiphy_unregister。
// 名称：rtw_cfg80211_dev_res_unregister
// 地址：0x847b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_dev_res_unregister(int param_1)

{
  rtw_wiphy_unregister(*(undefined4 *)(param_1 + 0xcb4));
  return;
}
