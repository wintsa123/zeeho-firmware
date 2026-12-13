// 功能：返回表达式 (*(ushort *)(_th_ctype_tbl + param_1 * 2) & 0xe) == 2 的值。
// 名称：th_istaillesscons
// 地址：0x11968
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_istaillesscons(int param_1)

{
  return (*(ushort *)(_th_ctype_tbl + param_1 * 2) & 0xe) == 2;
}
