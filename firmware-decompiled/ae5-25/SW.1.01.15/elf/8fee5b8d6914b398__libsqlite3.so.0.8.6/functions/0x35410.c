// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_create_collation_v2
// 地址：0x35410
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_create_collation_v2
               (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  uint uVar1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  uVar1 = FUN_000352c0(param_1,param_2,param_3,param_4,param_5,param_6);
  if (*(char *)(param_1 + 0x45) == '\0' && uVar1 != 0xc0a) {
    uVar1 = *(uint *)(param_1 + 0x38) & uVar1;
  }
  else {
    uVar1 = FUN_00027830(param_1);
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
