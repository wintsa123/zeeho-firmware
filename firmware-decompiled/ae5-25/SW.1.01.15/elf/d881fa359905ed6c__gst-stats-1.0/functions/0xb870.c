// 功能：功能未能确认；可见对 g_ptr_array_free、g_hash_table_destroy 的调用。
// 名称：FUN_0000b870
// 地址：0xb870
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b870(void)

{
  if (DAT_00016424 != 0) {
    g_ptr_array_free(DAT_00016424,1);
  }
  if (DAT_00016420 != 0) {
    g_ptr_array_free(DAT_00016420,1);
  }
  if (DAT_0001641c != 0) {
    g_hash_table_destroy(DAT_0001641c);
  }
  if (DAT_00016414 != 0) {
    g_regex_unref(DAT_00016414);
  }
  if (DAT_00016418 != 0) {
    g_regex_unref(DAT_00016418);
  }
  return;
}
