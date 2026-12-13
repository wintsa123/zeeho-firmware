// 功能：功能未能确认；可见对 cfg80211_stop_p2p_device 的调用。
// 名称：nl80211_stop_p2p_device
// 地址：0x1f580
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_stop_p2p_device(undefined4 param_1,int param_2)

{
  if ((*(int *)(*(int *)(param_2 + 0x1c) + 4) == 10) &&
     (*(int *)(**(int **)(param_2 + 0x18) + 0x13c) != 0)) {
    cfg80211_stop_p2p_device();
    return 0;
  }
  return 0xffffffa1;
}
