// 功能：返回表达式 param_1 - 0xa80U < 0x80 的值。
// 名称：xmlUCSIsGujarati
// 地址：0xa71ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsGujarati(int param_1)

{
  return param_1 - 0xa80U < 0x80;
}
