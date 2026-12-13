// 功能：通过过程链接表转发对 sqlite3_result_error_nomem 的调用。
// 名称：sqlite3_result_error_nomem
// 地址：0x16acc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_error_nomem(void)

{
  sqlite3_result_error_nomem();
  return;
}
