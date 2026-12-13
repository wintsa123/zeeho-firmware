// 功能：返回表达式 param_1 - 0xb80U < 0x80 的值。
// 名称：xmlUCSIsTamil
// 地址：0xa7644
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsTamil(int param_1)

{
  return param_1 - 0xb80U < 0x80;
}
