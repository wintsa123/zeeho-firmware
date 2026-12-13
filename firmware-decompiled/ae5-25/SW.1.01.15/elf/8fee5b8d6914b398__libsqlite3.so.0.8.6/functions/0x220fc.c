// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_000220fc
// 地址：0x220fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000220fc(int param_1)

{
  if (*(char *)(param_1 + 2) == '\0') {
    sqlite3_free();
    return;
  }
  return;
}
