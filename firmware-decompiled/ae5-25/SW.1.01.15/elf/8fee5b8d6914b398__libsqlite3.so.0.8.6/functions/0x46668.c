// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_00046668
// 地址：0x46668
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00046668(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_0001be34();
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar1 = FUN_0001c430(*(undefined4 *)(param_1 + 0x1c),0);
  if (iVar1 == 0) {
    return 7;
  }
  iVar2 = FUN_000463e0(param_1,0,*(undefined4 *)(param_1 + 0x28),iVar1,0);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x30) = iVar1;
    return 0;
  }
  sqlite3_free(iVar1);
  return iVar2;
}
