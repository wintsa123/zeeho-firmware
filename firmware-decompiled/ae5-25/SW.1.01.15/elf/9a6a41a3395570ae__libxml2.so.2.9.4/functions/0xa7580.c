// 功能：返回表达式 param_1 - 0x2070U < 0x30 的值。
// 名称：xmlUCSIsSuperscriptsandSubscripts
// 地址：0xa7580
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsSuperscriptsandSubscripts(int param_1)

{
  return param_1 - 0x2070U < 0x30;
}
