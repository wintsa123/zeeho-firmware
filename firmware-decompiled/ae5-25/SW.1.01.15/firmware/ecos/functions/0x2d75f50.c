// 功能：功能未能确认。
// 名称：FUN_ram_02d75f50
// 地址：0x2d75f50
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d75f50(uint param_1)

{
  int unaff_gp;

  return (uint)*(byte *)(*(int *)(unaff_gp + -0x1cd4) + param_1 * 8 + 0x78) & 1 << (param_1 & 7);
}
