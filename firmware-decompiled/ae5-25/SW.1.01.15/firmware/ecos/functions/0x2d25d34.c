// 功能：功能未能确认。
// 名称：FUN_ram_02d25d34
// 地址：0x2d25d34
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d25d34(void)

{
  int unaff_gp;

  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x14) & 9) == 9) {
    return *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) >> 4 & 1;
  }
  return 0;
}
