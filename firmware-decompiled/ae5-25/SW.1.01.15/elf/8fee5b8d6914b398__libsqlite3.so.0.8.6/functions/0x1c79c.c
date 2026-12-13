// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_free
// 地址：0x1c79c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_free(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if (DAT_000992f8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001c7b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00099324)();
    return;
  }
  sqlite3_mutex_enter((undefined4)DAT_0009a1d8);
  iVar1 = (*DAT_0009932c)(param_1);
  DAT_0009a21c = DAT_0009a21c + -1;
  DAT_0009a1f8 = DAT_0009a1f8 - iVar1;
  (*DAT_00099324)(param_1);
  sqlite3_mutex_leave((undefined4)DAT_0009a1d8);
  return;
}
