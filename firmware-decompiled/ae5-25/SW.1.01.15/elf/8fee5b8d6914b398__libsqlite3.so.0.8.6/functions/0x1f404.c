// 功能：功能未能确认；可见对 sqlite3_mutex_leave 的调用。
// 名称：FUN_0001f404
// 地址：0x1f404
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f404(int param_1,undefined1 *param_2)

{
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0x38));
  *param_2 = 0;
  return;
}
