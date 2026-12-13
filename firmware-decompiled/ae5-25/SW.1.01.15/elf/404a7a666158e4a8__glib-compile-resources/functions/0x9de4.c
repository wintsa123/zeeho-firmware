// 功能：通过过程链接表转发对 g_hash_table_destroy 的调用。
// 名称：g_hash_table_destroy
// 地址：0x9de4
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_hash_table_destroy(void)

{
  g_hash_table_destroy();
  return;
}
