// 功能：功能未能确认。
// 名称：regmap_parse_24
// 地址：0xc058c4c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint regmap_parse_24(byte *param_1)

{
  return (uint)param_1[2] | (uint)*param_1 << 0x10 | (uint)param_1[1] << 8;
}
