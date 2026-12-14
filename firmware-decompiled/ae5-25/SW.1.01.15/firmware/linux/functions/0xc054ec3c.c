// 功能：修改 clk_hw 的父时钟：用 clk_reparent 更新 core 的父指针，随后重算精度与速率缓存
// 名称：clk_hw_reparent
// 地址：0xc054ec3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_reparent(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  uVar2 = *param_1;
  uVar1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *param_2;
  }
  clk_reparent(uVar2,uVar1);
  __clk_recalc_accuracies(uVar2);
  __clk_recalc_rates(uVar2,2);
  return;
}
