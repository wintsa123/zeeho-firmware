// 功能：返回表达式 param_1 - 0x900U < 0x80 的值。
// 名称：xmlUCSIsDevanagari
// 地址：0xa7138
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsDevanagari(int param_1)

{
  return param_1 - 0x900U < 0x80;
}
