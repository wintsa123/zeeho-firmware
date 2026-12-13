// 功能：功能未能确认；可见调用方 sqlite3_close。
// 名称：FUN_000219e8
// 地址：0x219e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000219e8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (0 < *(int *)(param_1 + 0x14)) {
    iVar3 = *(int *)(param_1 + 0x10);
    iVar2 = 0;
    do {
      piVar1 = (int *)(iVar3 + 4);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
      if ((*piVar1 != 0) && (*(int *)(*piVar1 + 0x10) != 0)) {
        return 1;
      }
    } while (iVar2 != *(int *)(param_1 + 0x14));
  }
  return 0;
}
