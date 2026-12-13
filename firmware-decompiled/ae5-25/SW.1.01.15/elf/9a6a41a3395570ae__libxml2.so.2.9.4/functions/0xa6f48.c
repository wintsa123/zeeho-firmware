// 功能：返回表达式 param_1 - 0xfe70U < 0x90 的值。
// 名称：xmlUCSIsArabicPresentationFormsB
// 地址：0xa6f48
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsArabicPresentationFormsB(int param_1)

{
  return param_1 - 0xfe70U < 0x90;
}
