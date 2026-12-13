// 功能：功能未能确认；可见对 __ieee80211_get_channel 的调用。
// 名称：FUN_0001e018
// 地址：0x1e018
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_0001e018(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = __ieee80211_get_channel(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) << 0x1f < 0)) {
    return 0;
  }
  return iVar1;
}
