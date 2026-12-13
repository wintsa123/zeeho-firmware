// 功能：返回表达式 *(ushort *)(_th_ctype_tbl + param_1 * 2) & 0x10 的值。
// 名称：th_isthvowel
// 地址：0x118dc
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

ushort th_isthvowel(int param_1)

{
  return *(ushort *)(_th_ctype_tbl + param_1 * 2) & 0x10;
}
