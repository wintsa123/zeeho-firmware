// 功能：功能未能确认；可见对 g_free 的调用。
// 名称：FUN_0000b8dc
// 地址：0xb8dc
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000b8dc(undefined4 *param_1)

{
  g_free(*param_1);
  g_free(param_1[1]);
  g_free(param_1);
  return;
}
