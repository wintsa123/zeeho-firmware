// 功能：返回表达式 param_1 - 0x1800U < 0xb0 的值。
// 名称：xmlUCSIsMongolian
// 地址：0xa744c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsMongolian(int param_1)

{
  return param_1 - 0x1800U < 0xb0;
}
