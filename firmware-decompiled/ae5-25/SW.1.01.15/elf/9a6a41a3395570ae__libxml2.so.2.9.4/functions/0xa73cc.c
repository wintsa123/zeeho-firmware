// 功能：返回表达式 param_1 - 0xd00U < 0x80 的值。
// 名称：xmlUCSIsMalayalam
// 地址：0xa73cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsMalayalam(int param_1)

{
  return param_1 - 0xd00U < 0x80;
}
