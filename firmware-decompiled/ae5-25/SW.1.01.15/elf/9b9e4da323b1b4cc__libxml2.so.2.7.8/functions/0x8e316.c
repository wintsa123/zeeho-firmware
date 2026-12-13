// 功能：返回表达式 param_1 - 0x31f0U < 0x10 的值。
// 名称：xmlUCSIsKatakanaPhoneticExtensions
// 地址：0x8e316
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsKatakanaPhoneticExtensions(int param_1)

{
  return param_1 - 0x31f0U < 0x10;
}
