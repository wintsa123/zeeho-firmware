// 功能：返回表达式 *(undefined4 *)(_th_chlevel_tbl + param_1 * 4) 的值。
// 名称：th_chlevel
// 地址：0x11a88
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

undefined4 th_chlevel(int param_1)

{
  return *(undefined4 *)(_th_chlevel_tbl + param_1 * 4);
}
