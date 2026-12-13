// 功能：将调用转交给 sqlite3_bind_int64，不传入参数。
// 名称：sqlite3_bind_int
// 地址：0x34cc4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_bind_int(void)

{
  sqlite3_bind_int64();
  return;
}
