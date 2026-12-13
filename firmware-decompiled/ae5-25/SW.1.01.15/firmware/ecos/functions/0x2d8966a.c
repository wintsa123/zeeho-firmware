// 功能：功能未能确认。
// 名称：FUN_ram_02d8966a
// 地址：0x2d8966a
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d8966a(void)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = 0;
  if (*(int *)(unaff_gp + -0x1a38) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_gp + -0x1a38) + 8) >> 1 & 1;
  }
  return uVar1;
}
