// 功能：clk prepare 接口：句柄非空时取 core，在 prepare 锁内调用 clk_core_prepare 递归准备父时钟链并调用硬件 prepare 回调，解锁后返回结果；空句柄返回 0。
// 名称：clk_prepare
// 地址：0xc054e228
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_prepare(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    clk_prepare_lock();
    uVar1 = clk_core_prepare(uVar1);
    clk_prepare_unlock();
  }
  return uVar1;
}
