// 功能：功能未能确认；可见对 g_string_free、g_slice_free1 的调用。
// 名称：FUN_0000c0ec
// 地址：0xc0ec
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000c0ec(undefined4 *param_1)

{
  g_string_free(*param_1,1);
  g_slice_free1(8,param_1);
  return;
}
