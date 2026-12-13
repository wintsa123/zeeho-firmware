// 功能：功能未能确认；可见对 cfg80211_stop_nan 的调用。
// 名称：nl80211_stop_nan
// 地址：0x1f564
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_stop_nan(undefined4 param_1,int param_2)

{
  if (*(int *)(*(int *)(param_2 + 0x1c) + 4) == 0xc) {
    cfg80211_stop_nan(*(undefined4 *)(param_2 + 0x18));
    return 0;
  }
  return 0xffffffa1;
}
