// 功能：返回表达式 param_1 - 0x3200U < 0x100 的值。
// 名称：xmlUCSIsEnclosedCJKLettersandMonths
// 地址：0x8e1a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsEnclosedCJKLettersandMonths(int param_1)

{
  return param_1 - 0x3200U < 0x100;
}
