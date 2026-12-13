// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_next_stmt
// 地址：0x18490
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_next_stmt(int param_1,int param_2)

{
  undefined4 uVar1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
    return uVar1;
  }
  uVar1 = *(undefined4 *)(param_2 + 8);
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
