// 功能：功能未能确认；可见对 rtw_wiphy_alloc 的调用。
// 名称：rtw_cfg80211_dev_res_alloc
// 地址：0x8476a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_dev_res_alloc(int param_1)

{
  int iVar1;

  iVar1 = rtw_wiphy_alloc(*(undefined4 *)(param_1 + 0x104),*(int *)(param_1 + 0xd04) + 8);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xcb4) = iVar1;
  }
  return iVar1 != 0;
}
