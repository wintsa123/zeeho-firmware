// 功能：返回表达式 param_1 - 0xfb50U < 0x2b0 的值。
// 名称：xmlUCSIsArabicPresentationFormsA
// 地址：0xa6f34
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsArabicPresentationFormsA(int param_1)

{
  return param_1 - 0xfb50U < 0x2b0;
}
