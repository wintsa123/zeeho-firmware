// 功能：功能未能确认；可见对 rtw_wiphy_alloc 的调用。
// 名称：rtw_cfg80211_dev_res_alloc
// 地址：0x8269a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_dev_res_alloc(int param_1)

{
  int iVar1;

  iVar1 = rtw_wiphy_alloc(*(undefined4 *)(param_1 + 0xf8),*(int *)(param_1 + 0xd64) + 8);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xd14) = iVar1;
  }
  return iVar1 != 0;
}
