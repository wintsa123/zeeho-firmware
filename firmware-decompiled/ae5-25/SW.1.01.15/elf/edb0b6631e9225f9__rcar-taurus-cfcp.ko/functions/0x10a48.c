// 功能：功能未能确认。
// 名称：swap_LinkDirection
// 地址：0x10a48
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void swap_LinkDirection(byte *param_1)

{
  byte bVar1;

  bVar1 = *param_1 & 0xdf;
  if (-1 < (int)((uint)*param_1 << 0x1a)) {
    bVar1 = bVar1 | 0x20;
  }
  *param_1 = bVar1;
  return;
}
