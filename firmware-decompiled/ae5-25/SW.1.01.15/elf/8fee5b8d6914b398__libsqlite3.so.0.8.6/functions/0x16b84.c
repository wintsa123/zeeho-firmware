// 功能：通过过程链接表转发对 sqlite3_soft_heap_limit64 的调用。
// 名称：sqlite3_soft_heap_limit64
// 地址：0x16b84
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_soft_heap_limit64(void)

{
  sqlite3_soft_heap_limit64();
  return;
}
