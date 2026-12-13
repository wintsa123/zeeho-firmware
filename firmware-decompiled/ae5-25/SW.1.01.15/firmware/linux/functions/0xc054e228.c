// 功能：功能未能确认；时钟框架的准备路径（clk_prepare），调用 clk_prepare_lock、clk_core_prepare、clk_prepare_unlock。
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
