// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001cb80
// 地址：0x1cb80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cb80(int param_1)

{
  sqlite3_free(*(undefined4 *)(param_1 + 0x14));
  sqlite3_free(param_1);
  return 0;
}
