// 功能：功能未能确认；可见对 func_0x0002271c 的调用。
// 名称：cfg80211_ch_switch_started_notify
// 地址：0x237f8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_ch_switch_started_notify(int param_1,undefined4 param_2)

{
  if (**(int **)(param_1 + 0x1cc) == 0) {
    func_0x0002271c();
    return;
  }
  FUN_000236e0(param_1,param_2,0x6e);
  return;
}
