// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：cfg80211_rx_spurious_frame
// 地址：0x1c1cc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rx_spurious_frame(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1cc) + 4);
  if (iVar2 == 3 || iVar2 == 9) {
    uVar1 = FUN_0001c0cc(param_1,0x53,param_2);
    return uVar1;
  }
  warn_slowpath_null("net/wireless/nl80211.c",0x3605,iVar2,param_3);
  return 0;
}
