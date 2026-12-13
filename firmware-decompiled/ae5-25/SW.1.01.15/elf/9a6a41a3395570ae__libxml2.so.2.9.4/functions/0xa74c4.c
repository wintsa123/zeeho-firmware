// 功能：返回表达式 param_1 - 0xb00U < 0x80 的值。
// 名称：xmlUCSIsOriya
// 地址：0xa74c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsOriya(int param_1)

{
  return param_1 - 0xb00U < 0x80;
}
