// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：cfg80211_clear_ibss
// 地址：0x28ad4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_clear_ibss(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1cc) + 0x20;
  mutex_lock(iVar1);
  FUN_000288b4(param_1,param_2);
  mutex_unlock(iVar1);
  return;
}
