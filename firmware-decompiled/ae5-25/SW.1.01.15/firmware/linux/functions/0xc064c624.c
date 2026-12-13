// 功能：功能未能确认；可见对 kfree、module_put 的调用。
// 名称：nfulnl_instance_free_rcu
// 地址：0xc064c624
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfulnl_instance_free_rcu(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  kfree(param_1 + -0x54);
  module_put(0,extraout_r1,extraout_r2,param_4);
  return;
}
