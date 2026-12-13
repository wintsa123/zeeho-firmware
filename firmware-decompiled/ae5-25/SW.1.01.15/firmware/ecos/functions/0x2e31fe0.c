// 功能：功能未能确认；检查条件 param_1 == 3。
// 名称：FUN_ram_02e31fe0
// 地址：0x2e31fe0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e31fe0(int param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                     undefined2 *param_5)

{
  int unaff_gp;

  *param_2 = *(undefined2 *)(unaff_gp + -0x1ee08 + (param_1 + 0x30) * 2);
  *param_3 = *(undefined2 *)(unaff_gp + -0x1ee08 + param_1 * 2 + 0x6e);
  if (param_1 == 3) {
    *param_5 = *(undefined2 *)(unaff_gp + -0x1eda0);
    *param_4 = *(undefined2 *)(unaff_gp + -0x1ed92);
    return;
  }
  *param_4 = *(undefined2 *)(unaff_gp + -0x1eda0);
  *param_5 = *(undefined2 *)(unaff_gp + -0x1ed92);
  return;
}
