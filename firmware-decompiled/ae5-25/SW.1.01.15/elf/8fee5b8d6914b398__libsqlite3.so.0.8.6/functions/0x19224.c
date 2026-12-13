// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_cancel_auto_extension
// 地址：0x19224
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_cancel_auto_extension(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;

  uVar1 = 0;
  if (DAT_000992fc != 0) {
    uVar1 = (*DAT_00099348)(2);
  }
  sqlite3_mutex_enter(uVar1);
  iVar4 = DAT_0009a0fc + -1;
  if (-1 < iVar4) {
    iVar2 = iVar4;
    piVar3 = (int *)(DAT_0009a100 + iVar4 * 4);
    do {
      if (*piVar3 == param_1) {
        *piVar3 = *(int *)(DAT_0009a100 + iVar4 * 4);
        DAT_0009a0fc = iVar4;
        sqlite3_mutex_leave(uVar1);
        return 1;
      }
      bVar5 = iVar2 != 0;
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
    } while (bVar5);
  }
  sqlite3_mutex_leave(uVar1);
  return 0;
}
