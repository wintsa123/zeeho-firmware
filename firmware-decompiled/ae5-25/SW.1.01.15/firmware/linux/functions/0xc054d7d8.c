// 功能：功能未能确认；时钟框架的启用路径（clk_core_enable_lock），调用 clk_enable_lock、clk_core_enable、clk_enable_unlock。
// 名称：clk_core_enable_lock
// 地址：0xc054d7d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_core_enable_lock(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = clk_enable_lock();
  uVar2 = clk_core_enable(param_1);
  clk_enable_unlock(uVar1);
  return uVar2;
}
