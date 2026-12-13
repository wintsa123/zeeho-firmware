// 功能：返回表达式 param_1 - 0x3400U < 0x19c0 的值。
// 名称：xmlUCSIsCJKUnifiedIdeographsExtensionA
// 地址：0xa7074
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCJKUnifiedIdeographsExtensionA(int param_1)

{
  return param_1 - 0x3400U < 0x19c0;
}
