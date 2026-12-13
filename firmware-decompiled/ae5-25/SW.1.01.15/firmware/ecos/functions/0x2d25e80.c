// 功能：功能未能确认。
// 名称：FUN_ram_02d25e80
// 地址：0x2d25e80
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d25e80(void)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = 0;
  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) & 0x4000) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x1c) & 1;
  }
  return uVar1;
}
