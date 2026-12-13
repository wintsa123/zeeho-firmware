// 功能：返回表达式 *(int *)(_th_chlevel_tbl + param_1 * 4) != 0 的值。
// 名称：th_iscombchar
// 地址：0x11aa0
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_iscombchar(int param_1)

{
  return *(int *)(_th_chlevel_tbl + param_1 * 4) != 0;
}
