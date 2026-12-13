// 功能：将调用转交给 g_slice_free1。
// 名称：FUN_00009894
// 地址：0x9894
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_00009894(undefined4 param_1)

{
  g_slice_free1(0x70,param_1);
  return;
}
