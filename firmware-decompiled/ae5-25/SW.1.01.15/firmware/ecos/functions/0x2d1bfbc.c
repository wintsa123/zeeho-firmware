// 功能：功能未能确认；检查条件 param_1 < 0x20。
// 名称：FUN_ram_02d1bfbc
// 地址：0x2d1bfbc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1bfbc(uint param_1)

{
  int unaff_gp;

  if (param_1 < 0x20) {
    *(undefined4 *)(param_1 * 4 + -0x63fffa80) = 0;
    FUN_ram_02d1bb26(*(undefined4 *)(unaff_gp + -0x1ac1c));
    return;
  }
  return;
}
