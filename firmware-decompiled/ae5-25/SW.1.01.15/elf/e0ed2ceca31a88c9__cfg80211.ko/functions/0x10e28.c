// 功能：功能未能确认；可见对 func_0x00010df8、queue_work_on 的调用。
// 名称：wiphy_rfkill_set_hw_state
// 地址：0x10e28
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_rfkill_set_hw_state(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    func_0x00010df8();
    return;
  }
  if (param_2 == 0) {
    return;
  }
  queue_work_on(1,system_wq,param_1 + -0x124,&system_wq,param_4);
  return;
}
