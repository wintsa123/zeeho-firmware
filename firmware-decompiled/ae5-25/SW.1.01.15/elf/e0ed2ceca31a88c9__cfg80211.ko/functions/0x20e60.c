// 功能：功能未能确认；可见对 cfg80211_leave_ibss 的调用。
// 名称：nl80211_leave_ibss
// 地址：0x20e60
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_leave_ibss(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(int *)(**(int **)(param_2 + 0x18) + 0xb8) == 0) ||
     (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4) != 1)) {
    return 0xffffffa1;
  }
  uVar1 = cfg80211_leave_ibss(*(int **)(param_2 + 0x18),*(int *)(param_2 + 0x1c),0,1,param_4);
  return uVar1;
}
