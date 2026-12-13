// 功能：功能未能确认。
// 名称：FUN_ram_02d6c3bc
// 地址：0x2d6c3bc
// 组件：eCos
// 反编译器：Ghidra 12.2

byte FUN_ram_02d6c3bc(int param_1)

{
  int unaff_gp;

  return *(byte *)(*(int *)(*(int *)(unaff_gp + -0x254c) + 0x80) +
                   (param_1 - (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c) + 10))
                   * 0x14 + 1) & 1;
}
