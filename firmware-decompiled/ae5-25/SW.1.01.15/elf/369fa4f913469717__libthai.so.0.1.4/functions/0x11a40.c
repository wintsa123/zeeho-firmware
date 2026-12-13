// 功能：返回表达式 (*(ushort *)(_th_ctype_tbl + param_1 * 2) & 0x70) == 0x50 的值。
// 名称：th_isupvowel
// 地址：0x11a40
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_isupvowel(int param_1)

{
  return (*(ushort *)(_th_ctype_tbl + param_1 * 2) & 0x70) == 0x50;
}
