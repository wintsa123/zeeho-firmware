// 功能：功能未能确认；可见对 rtw_wiphy_register 的调用。
// 名称：rtw_cfg80211_dev_res_register
// 地址：0x826ce
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_dev_res_register(int param_1)

{
  int iVar1;

  iVar1 = rtw_wiphy_register(*(undefined4 *)(param_1 + 0xd14));
  return iVar1 == 0;
}
