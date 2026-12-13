// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：FUN_0001ebc0
// 地址：0x1ebc0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ebc0(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((param_1 < DAT_0009a1c0) || (DAT_0009a1c4 <= param_1)) {
    iVar1 = (*DAT_0009932c)(param_1);
    sqlite3_mutex_enter(DAT_0009a1c8);
    DAT_0009a200 = DAT_0009a200 - iVar1;
    sqlite3_mutex_leave(DAT_0009a1c8);
    sqlite3_free(param_1);
    return;
  }
  sqlite3_mutex_enter(DAT_0009a1c8);
  iVar1 = DAT_0009a1bc;
  DAT_0009a1d0 = DAT_0009a1d0 + 1;
  *param_1 = DAT_0009a1cc;
  DAT_0009a1fc = DAT_0009a1fc + -1;
  DAT_0009a1d4 = (uint)(DAT_0009a1d0 < iVar1);
  DAT_0009a1cc = param_1;
  sqlite3_mutex_leave(DAT_0009a1c8);
  return;
}
