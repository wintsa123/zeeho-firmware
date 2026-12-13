// 功能：返回表达式 param_1 - 0xe0000U < 0x80 的值。
// 名称：xmlUCSIsTags
// 地址：0x8e5e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsTags(int param_1)

{
  return param_1 - 0xe0000U < 0x80;
}
