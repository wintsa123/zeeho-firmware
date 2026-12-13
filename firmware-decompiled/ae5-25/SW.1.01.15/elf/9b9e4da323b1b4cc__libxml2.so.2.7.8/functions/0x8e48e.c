// 功能：返回表达式 param_1 - 0x10300U < 0x30 的值。
// 名称：xmlUCSIsOldItalic
// 地址：0x8e48e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsOldItalic(int param_1)

{
  return param_1 - 0x10300U < 0x30;
}
