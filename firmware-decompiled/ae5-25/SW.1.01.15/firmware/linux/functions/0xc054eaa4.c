// 功能：功能未能确认；时钟框架的设置路径（clk_set_parent），调用 clk_core_set_parent_part_0。
// 名称：clk_set_parent
// 地址：0xc054eaa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_set_parent(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 != (int *)0x0) {
    uVar1 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = *param_2;
    }
    if (*param_1 != 0) {
      uVar1 = clk_core_set_parent_part_0(*param_1,uVar1);
      return uVar1;
    }
  }
  return 0;
}
