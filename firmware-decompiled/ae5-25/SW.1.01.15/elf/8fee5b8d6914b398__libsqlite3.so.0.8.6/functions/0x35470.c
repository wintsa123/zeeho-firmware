// 功能：将调用转交给 sqlite3_create_collation_v2，不传入参数。
// 名称：sqlite3_create_collation
// 地址：0x35470
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_create_collation(void)

{
  sqlite3_create_collation_v2();
  return;
}
