// 功能：返回表达式 param_1 - 0x20d0U < 0x30 的值。
// 名称：xmlUCSIsCombiningMarksforSymbols
// 地址：0xa7ae4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCombiningMarksforSymbols(int param_1)

{
  return param_1 - 0x20d0U < 0x30;
}
