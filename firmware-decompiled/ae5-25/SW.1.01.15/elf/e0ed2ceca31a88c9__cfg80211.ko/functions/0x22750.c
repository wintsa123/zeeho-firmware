// 功能：功能未能确认；可见对 func_0x0002271c 的调用。
// 名称：cfg80211_remain_on_channel_expired
// 地址：0x22750
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_remain_on_channel_expired
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  if (*param_1 == 0) {
    func_0x0002271c();
    return;
  }
  FUN_0001a040(0x38,*param_1 + -0x140,param_1,param_4,param_3,param_4,param_5,0,param_6);
  return;
}
