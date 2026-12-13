// 功能：读取并返回 param_1 偏移 0xdc 处的字段。
// 名称：regmap_get_reg_stride
// 地址：0xc058c554
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_get_reg_stride(int param_1)

{
  return *(undefined4 *)(param_1 + 0xdc);
}
