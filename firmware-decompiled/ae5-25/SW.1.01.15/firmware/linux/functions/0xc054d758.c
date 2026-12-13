// 功能：功能未能确认；时钟框架的禁用路径（clk_core_disable_lock），调用 clk_enable_lock、clk_core_disable、clk_enable_unlock。
// 名称：clk_core_disable_lock
// 地址：0xc054d758
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_core_disable_lock
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  uVar1 = clk_enable_lock();
  clk_core_disable(param_1);
  clk_enable_unlock(uVar1,extraout_r1,extraout_r2,param_4);
  return;
}
