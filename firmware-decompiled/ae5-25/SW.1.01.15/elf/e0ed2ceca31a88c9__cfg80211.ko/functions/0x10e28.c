// 功能：实现 wiphy_rfkill_set_hw_state：设置、写入或发送数据；调用 func_0x00010df8、queue_work_on，根据条件分支处理，读写参数对象字段。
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
