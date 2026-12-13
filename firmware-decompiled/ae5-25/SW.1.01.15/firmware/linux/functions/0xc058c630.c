// 功能：返回表达式 *param_1 << 8 | *param_1 >> 8 的值。
// 名称：regmap_parse_16_be
// 地址：0xc058c630
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort regmap_parse_16_be(ushort *param_1)

{
  return *param_1 << 8 | *param_1 >> 8;
}
