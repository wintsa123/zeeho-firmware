// 功能：由 clk 句柄取得对应的硬件时钟 hw：句柄为空返回 NULL，否则返回 clk->core->hw（core+8）。
// 名称：__clk_get_hw
// 地址：0xc054d23c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clk_get_hw(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined4 *)(*param_1 + 8);
  }
  return uVar1;
}
