// 功能：返回表达式 param_1 - 0x1780U < 0x80 的值。
// 名称：xmlUCSIsKhmer
// 地址：0x8e326
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsKhmer(int param_1)

{
  return param_1 - 0x1780U < 0x80;
}
