// 功能：返回表达式 param_1 - 0xd800U < 0x380 的值。
// 名称：xmlUCSIsHighSurrogates
// 地址：0xa7280
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsHighSurrogates(int param_1)

{
  return param_1 - 0xd800U < 0x380;
}
