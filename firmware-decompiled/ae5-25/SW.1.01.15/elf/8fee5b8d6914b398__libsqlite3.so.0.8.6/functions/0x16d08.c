// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_vfs_unregister
// 地址：0x16d08
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_vfs_unregister(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_000992fc != 0) {
    uVar1 = (*DAT_00099348)(2);
  }
  sqlite3_mutex_enter(uVar1);
  FUN_00016c90(param_1);
  sqlite3_mutex_leave(uVar1);
  return 0;
}
