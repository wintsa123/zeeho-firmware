// 功能：功能未能确认。
// 名称：FUN_ram_02d27072
// 地址：0x2d27072
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d27072(void)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = 0;
  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) >> 2 & 1) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x10) >> 7 & 1;
  }
  return uVar1;
}
