// 功能：返回表达式 param_1 - 0xfe30U < 0x20 的值。
// 名称：xmlUCSIsCJKCompatibilityForms
// 地址：0x8e064
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCJKCompatibilityForms(int param_1)

{
  return param_1 - 0xfe30U < 0x20;
}
