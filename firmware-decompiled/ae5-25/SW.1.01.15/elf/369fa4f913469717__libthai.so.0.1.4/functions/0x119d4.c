// 功能：返回表达式 (*(ushort *)(_th_ctype_tbl + param_1 * 2) & 0xe) == 0xe 的值。
// 名称：th_isundersplitcons
// 地址：0x119d4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_isundersplitcons(int param_1)

{
  return (*(ushort *)(_th_ctype_tbl + param_1 * 2) & 0xe) == 0xe;
}
