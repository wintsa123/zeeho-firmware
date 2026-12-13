// 功能：返回表达式 param_1 - 0x10100U < 0x40 的值。
// 名称：xmlUCSIsAegeanNumbers
// 地址：0xa6f00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsAegeanNumbers(int param_1)

{
  return param_1 - 0x10100U < 0x40;
}
