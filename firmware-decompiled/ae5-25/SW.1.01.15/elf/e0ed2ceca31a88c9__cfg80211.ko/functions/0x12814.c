// 功能：功能未能确认；可见对 cfg80211_iter_combinations 的调用。
// 名称：cfg80211_check_combinations
// 地址：0x12814
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_check_combinations(void)

{
  int iVar1;

  iVar1 = cfg80211_iter_combinations();
  if (iVar1 == 0) {
    iVar1 = -0x10;
  }
  return iVar1;
}
