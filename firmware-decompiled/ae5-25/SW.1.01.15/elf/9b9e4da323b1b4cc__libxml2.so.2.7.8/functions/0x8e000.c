// 功能：返回表达式 param_1 - 0x3100U < 0x30 的值。
// 名称：xmlUCSIsBopomofo
// 地址：0x8e000
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsBopomofo(int param_1)

{
  return param_1 - 0x3100U < 0x30;
}
