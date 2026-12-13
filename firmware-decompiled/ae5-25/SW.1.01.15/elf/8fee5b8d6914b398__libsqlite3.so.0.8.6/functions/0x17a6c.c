// 功能：功能未能确认；可见对 sqlite3_mutex_leave 的调用。
// 名称：FUN_00017a6c
// 地址：0x17a6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017a6c(void)

{
  if (DAT_000992fc != 0) {
    (*DAT_00099348)(0xb);
  }
  sqlite3_mutex_leave();
  return;
}
