// 功能：返回表达式 param_1 - 0x10380U < 0x20 的值。
// 名称：xmlUCSIsUgaritic
// 地址：0xa7694
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsUgaritic(int param_1)

{
  return param_1 - 0x10380U < 0x20;
}
