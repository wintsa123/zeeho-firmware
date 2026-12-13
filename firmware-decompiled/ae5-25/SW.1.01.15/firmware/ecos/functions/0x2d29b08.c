// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d29b08
// 地址：0x2d29b08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29b08(int param_1)

{
  int unaff_gp;

  if (param_1 == 0) {
    *(undefined4 *)(unaff_gp + -0x20450) = 0;
    *(undefined4 *)(unaff_gp + -0x2044c) = 1;
    return;
  }
  *(undefined4 *)(unaff_gp + -0x20450) = 1;
  return;
}
