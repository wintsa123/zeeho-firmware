// 功能：功能未能确认；可见对 rtw_wdev_alloc 的调用。
// 名称：rtw_cfg80211_ndev_res_alloc
// 地址：0x82660
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_ndev_res_alloc
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = rtw_wdev_alloc(param_1,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xd14),param_3,
                         *(int *)(param_1 + 0x14),param_4);
  return iVar1 == 0;
}
