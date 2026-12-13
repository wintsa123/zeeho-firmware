// 功能：返回表达式 param_1 - 0x2460U < 0xa0 的值。
// 名称：xmlUCSIsEnclosedAlphanumerics
// 地址：0xa7158
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsEnclosedAlphanumerics(int param_1)

{
  return param_1 - 0x2460U < 0xa0;
}
