// 功能：功能未能确认；可见对 rtw_cfg80211_dev_get_total_txpwr_target_mbm 的调用。
// 名称：phy_is_txpwr_user_target_specified
// 地址：0xa2c72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phy_is_txpwr_user_target_specified(int param_1)

{
  int iVar1;

  iVar1 = rtw_cfg80211_dev_get_total_txpwr_target_mbm(*(undefined4 *)(param_1 + 0x14));
  return iVar1 != 0x7fff;
}
