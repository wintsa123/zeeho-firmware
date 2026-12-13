// 功能：返回表达式 param_1 - 0x1d400U < 0x400 的值。
// 名称：xmlUCSIsMathematicalAlphanumericSymbols
// 地址：0x8e3de
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsMathematicalAlphanumericSymbols(int param_1)

{
  return param_1 - 0x1d400U < 0x400;
}
