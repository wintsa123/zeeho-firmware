// 功能：实现 cfg80211_ch_switch_started_notify：处理相关业务逻辑；调用 func_0x0002271c、FUN_000236e0，根据条件分支处理，读写参数对象字段。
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
