// 功能：功能未能确认。
// 名称：FUN_ram_02d25efa
// 地址：0x2d25efa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d25efa(void)

{
  int unaff_gp;

  if ((((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) & 0x800) == 0) ||
      ((*(uint *)(*(int *)(unaff_gp + -0x20480) + 0x3c) >> 0x18 & 1) == 0)) ||
     ((*(uint *)(*(int *)(unaff_gp + -0x20484) + 0x18) & 1) == 0)) {
    return 8;
  }
  return 0xc;
}
