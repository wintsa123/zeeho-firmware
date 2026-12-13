// 功能：返回表达式 (param_1 & 0x80) == 0 的值。
// 名称：th_iseng
// 地址：0x118b4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_iseng(uint param_1)

{
  return (param_1 & 0x80) == 0;
}
