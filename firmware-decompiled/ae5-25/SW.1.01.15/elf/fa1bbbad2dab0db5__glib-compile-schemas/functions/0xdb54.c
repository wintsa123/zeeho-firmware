// 功能：功能未能确认；可见对 g_free、g_hash_table_unref 的调用。
// 名称：FUN_0000db54
// 地址：0xdb54
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000db54(int param_1)

{
  g_free(*(undefined4 *)(param_1 + 4));
  g_free(*(undefined4 *)(param_1 + 8));
  g_hash_table_unref(*(undefined4 *)(param_1 + 0x14));
  return;
}
