// 功能：功能未能确认。
// 名称：FUN_ram_02d762c6
// 地址：0x2d762c6
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d762c6(int param_1)

{
  return (param_1 + 2U) % 0x3c << 8 | ((param_1 + 2U) / 0x3c & 0xff) << 0x10;
}
