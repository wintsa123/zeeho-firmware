// 功能：clk_set_rate 接口：句柄为空返回 0；否则持 prepare 锁调用 clk_core_set_rate_nolock 设置频率，解锁后返回结果。
// 名称：clk_set_rate
// 地址：0xc054e5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_set_rate(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    clk_prepare_lock();
    uVar1 = clk_core_set_rate_nolock(*param_1,param_2);
    clk_prepare_unlock();
  }
  return uVar1;
}
