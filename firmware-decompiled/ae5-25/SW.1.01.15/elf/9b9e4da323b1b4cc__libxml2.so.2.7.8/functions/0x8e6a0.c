// 功能：返回表达式 param_1 - 0xa490U < 0x40 的值。
// 名称：xmlUCSIsYiRadicals
// 地址：0x8e6a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsYiRadicals(int param_1)

{
  return param_1 - 0xa490U < 0x40;
}
