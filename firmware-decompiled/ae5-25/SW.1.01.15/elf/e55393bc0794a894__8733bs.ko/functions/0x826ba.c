// 功能：功能未能确认；可见对 rtw_wiphy_free 的调用。
// 名称：rtw_cfg80211_dev_res_free
// 地址：0x826ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_dev_res_free(int param_1)

{
  rtw_wiphy_free(*(undefined4 *)(param_1 + 0xd14));
  *(undefined4 *)(param_1 + 0xd14) = 0;
  return;
}
