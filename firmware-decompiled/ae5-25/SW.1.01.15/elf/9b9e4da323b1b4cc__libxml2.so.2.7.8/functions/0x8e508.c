// 功能：返回表达式 param_1 - 0x16a0U < 0x60 的值。
// 名称：xmlUCSIsRunic
// 地址：0x8e508
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsRunic(int param_1)

{
  return param_1 - 0x16a0U < 0x60;
}
