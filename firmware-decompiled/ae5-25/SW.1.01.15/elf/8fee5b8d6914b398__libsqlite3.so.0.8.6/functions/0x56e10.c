// 功能：功能未能确认；可见对 sqlite3_finalize、sqlite3_free 的调用。
// 名称：FUN_00056e10
// 地址：0x56e10
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00056e10(int param_1)

{
  sqlite3_finalize(*(undefined4 *)(param_1 + 0x38));
  sqlite3_finalize(*(undefined4 *)(param_1 + 0x3c));
  sqlite3_finalize(*(undefined4 *)(param_1 + 0x40));
  sqlite3_finalize(*(undefined4 *)(param_1 + 0x44));
  sqlite3_finalize(*(undefined4 *)(param_1 + 0x48));
  sqlite3_finalize(*(undefined4 *)(param_1 + 0x4c));
  sqlite3_finalize(*(undefined4 *)(param_1 + 0x50));
  sqlite3_finalize(*(undefined4 *)(param_1 + 0x54));
  sqlite3_finalize(*(undefined4 *)(param_1 + 0x58));
  sqlite3_free(param_1);
  return;
}
