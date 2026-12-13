// 功能：功能未能确认；可见对 sqlite3_log 的调用。
// 名称：FUN_000346c4
// 地址：0x346c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000346c4(void)

{
  undefined4 in_r3;

  sqlite3_log(0x15,"API call with %s database connection pointer","invalid",in_r3,in_r3);
  return 0;
}
