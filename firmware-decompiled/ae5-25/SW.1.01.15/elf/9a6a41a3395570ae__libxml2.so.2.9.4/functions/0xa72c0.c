// 功能：返回表达式 param_1 - 0x3190U < 0x10 的值。
// 名称：xmlUCSIsKanbun
// 地址：0xa72c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsKanbun(int param_1)

{
  return param_1 - 0x3190U < 0x10;
}
