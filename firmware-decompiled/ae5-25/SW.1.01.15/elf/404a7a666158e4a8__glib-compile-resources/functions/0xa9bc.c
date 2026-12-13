// 功能：功能未能确认；可见对 g_free、g_slice_free1 的调用。
// 名称：FUN_0000a9bc
// 地址：0xa9bc
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000a9bc(undefined4 *param_1)

{
  g_free(*param_1);
  g_slice_free1(8,param_1);
  return;
}
