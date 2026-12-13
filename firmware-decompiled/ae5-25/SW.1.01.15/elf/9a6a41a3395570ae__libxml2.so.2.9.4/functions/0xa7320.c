// 功能：返回表达式 param_1 - 0x19e0U < 0x20 的值。
// 名称：xmlUCSIsKhmerSymbols
// 地址：0xa7320
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsKhmerSymbols(int param_1)

{
  return param_1 - 0x19e0U < 0x20;
}
