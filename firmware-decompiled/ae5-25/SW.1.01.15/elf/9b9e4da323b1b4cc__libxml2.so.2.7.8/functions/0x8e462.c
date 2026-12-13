// 功能：返回表达式 param_1 - 0x1000U < 0xa0 的值。
// 名称：xmlUCSIsMyanmar
// 地址：0x8e462
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsMyanmar(int param_1)

{
  return param_1 - 0x1000U < 0xa0;
}
