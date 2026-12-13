// 功能：功能未能确认。
// 名称：regmap_format_2_6_write
// 地址：0xc058c474
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_format_2_6_write(int param_1,char param_2,byte param_3)

{
  **(byte **)(param_1 + 0x20) = param_3 | param_2 << 6;
  return;
}
