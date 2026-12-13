// 功能：功能未能确认；可见对 g_free 的调用。
// 名称：FUN_0000b5c8
// 地址：0xb5c8
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b5c8(undefined4 param_1)

{
  g_free(param_1);
  return 1;
}
