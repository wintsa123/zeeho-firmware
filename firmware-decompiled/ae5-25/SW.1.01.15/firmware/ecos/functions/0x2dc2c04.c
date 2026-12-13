// 功能：功能未能确认。
// 名称：FUN_ram_02dc2c04
// 地址：0x2dc2c04
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dc2c04(int param_1)

{
  uint uVar1;

  uVar1 = (param_1 + 0x96U) / 0x4b;
  return (param_1 + 0x96U) % 0x4b | uVar1 / 0x3c << 0x10 | (uVar1 % 0x3c) * 0x100;
}
