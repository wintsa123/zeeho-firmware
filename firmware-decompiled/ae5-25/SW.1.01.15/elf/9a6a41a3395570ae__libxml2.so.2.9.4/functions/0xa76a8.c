// 功能：返回表达式 param_1 - 0x1400U < 0x280 的值。
// 名称：xmlUCSIsUnifiedCanadianAboriginalSyllabics
// 地址：0xa76a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsUnifiedCanadianAboriginalSyllabics(int param_1)

{
  return param_1 - 0x1400U < 0x280;
}
