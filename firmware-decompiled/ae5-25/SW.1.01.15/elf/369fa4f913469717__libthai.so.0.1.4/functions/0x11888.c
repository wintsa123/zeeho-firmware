// 功能：返回表达式 *(ushort *)(_th_ctype_tbl + param_1 * 2) & 1 的值。
// 名称：th_istis
// 地址：0x11888
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

ushort th_istis(int param_1)

{
  return *(ushort *)(_th_ctype_tbl + param_1 * 2) & 1;
}
