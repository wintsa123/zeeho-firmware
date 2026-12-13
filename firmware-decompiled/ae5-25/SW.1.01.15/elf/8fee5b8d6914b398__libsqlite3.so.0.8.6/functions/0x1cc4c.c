// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001cc4c
// 地址：0x1cc4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cc4c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (0 < *(int *)(param_1 + 0xf8)) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xfc) + iVar3;
      for (piVar2 = *(int **)(iVar1 + 0xc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        sqlite3_free(piVar2[2]);
      }
      iVar4 = iVar4 + 1;
      FUN_0001cb28(iVar1 + 4);
      iVar3 = iVar3 + 0x18;
    } while (iVar4 < *(int *)(param_1 + 0xf8));
  }
  *(undefined4 *)(param_1 + 0x104) = 0;
  return;
}
