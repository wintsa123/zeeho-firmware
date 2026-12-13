// 功能：将调用转交给 g_main_loop_quit。
// 名称：FUN_0000bd94
// 地址：0xbd94
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000bd94(undefined4 param_1,undefined4 param_2)

{
  g_main_loop_quit(param_2);
  return;
}
