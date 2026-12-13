// 功能：功能未能确认；可见对 sqlite3_sql、sqlite3_mutex_enter 的调用。
// 名称：sqlite3_expanded_sql
// 地址：0x3d61c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_expanded_sql(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = sqlite3_sql();
  uVar2 = 0;
  if (iVar1 != 0) {
    sqlite3_mutex_enter(*(undefined4 *)(*param_1 + 0xc));
    uVar2 = FUN_0003d368(param_1,iVar1);
    sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
  }
  return uVar2;
}
