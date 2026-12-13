// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001cc38
// 地址：0x1cc38
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cc38(undefined4 param_1)

{
  FUN_0001cbc0();
  sqlite3_free(param_1);
  return 0;
}
