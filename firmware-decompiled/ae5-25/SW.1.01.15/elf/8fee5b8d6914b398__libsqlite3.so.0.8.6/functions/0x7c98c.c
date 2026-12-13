// 功能：功能未能确认；可见对 sqlite3_initialize、sqlite3_mutex_enter 的调用。
// 名称：sqlite3_reset_auto_extension
// 地址：0x7c98c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_reset_auto_extension(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = sqlite3_initialize();
  if (iVar1 != 0) {
    return;
  }
  uVar2 = 0;
  if (DAT_000992fc != 0) {
    uVar2 = (*DAT_00099348)(2);
  }
  sqlite3_mutex_enter(uVar2);
  sqlite3_free(DAT_0009a100);
  DAT_0009a0fc = 0;
  DAT_0009a100 = 0;
  sqlite3_mutex_leave(uVar2,extraout_r1,extraout_r2,in_r3);
  return;
}
