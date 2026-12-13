// 功能：返回表达式 param_1 < 0x80 的值。
// 名称：xmlUCSIsBasicLatin
// 地址：0x8dfda
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsBasicLatin(uint param_1)

{
  return param_1 < 0x80;
}
