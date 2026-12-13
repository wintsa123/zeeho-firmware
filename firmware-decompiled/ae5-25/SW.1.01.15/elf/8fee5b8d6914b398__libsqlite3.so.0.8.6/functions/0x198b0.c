// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_rollback_hook
// 地址：0x198b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_rollback_hook(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xd4) = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xd0) = param_3;
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
