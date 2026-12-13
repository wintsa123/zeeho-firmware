// 功能：功能未能确认。
// 名称：FUN_ram_02d25d94
// 地址：0x2d25d94
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d25d94(void)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = 0;
  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0xc) >> 4 & 1) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) >> 0xd & 1;
  }
  return uVar1;
}
