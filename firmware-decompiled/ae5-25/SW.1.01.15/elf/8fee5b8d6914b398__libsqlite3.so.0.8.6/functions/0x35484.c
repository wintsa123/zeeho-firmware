// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_create_collation16
// 地址：0x35484
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_create_collation16
               (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  iVar1 = FUN_0002cbc0(param_1,param_2,0xffffffff);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (*(char *)(param_1 + 0x45) == '\0') goto LAB_000354f0;
  }
  else {
    uVar2 = FUN_000352c0(param_1,iVar1,param_3,param_4,param_5,0);
    FUN_0001cfe0(param_1,iVar1);
    if (*(char *)(param_1 + 0x45) == '\0' && uVar2 != 0xc0a) {
LAB_000354f0:
      uVar2 = uVar2 & *(uint *)(param_1 + 0x38);
      goto LAB_000354f4;
    }
  }
  uVar2 = FUN_00027830(param_1);
LAB_000354f4:
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar2;
}
