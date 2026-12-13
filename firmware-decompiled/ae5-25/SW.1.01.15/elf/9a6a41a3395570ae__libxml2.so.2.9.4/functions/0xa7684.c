// 功能：返回表达式 param_1 - 0xf00U < 0x100 的值。
// 名称：xmlUCSIsTibetan
// 地址：0xa7684
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsTibetan(int param_1)

{
  return param_1 - 0xf00U < 0x100;
}
