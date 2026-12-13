// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001c884
// 地址：0x1c884
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c884(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  if (0 < *(int *)(param_1 + 0x68)) {
    iVar3 = 0;
    iVar5 = iVar3;
    do {
      iVar5 = iVar5 + 1;
      iVar2 = *(int *)(param_1 + 100) + iVar3;
      iVar3 = iVar3 + 0x30;
      FUN_0001c83c(*(undefined4 *)(iVar2 + 0x10));
    } while (iVar5 < *(int *)(param_1 + 0x68));
  }
  if (*(char *)(param_1 + 4) == '\0') {
    puVar4 = *(undefined4 **)(param_1 + 0x48);
    puVar1 = (undefined *)*puVar4;
    if (puVar1 == (undefined *)0x0) goto LAB_0001c8bc;
  }
  else {
    puVar4 = *(undefined4 **)(param_1 + 0x48);
    if ((undefined *)*puVar4 != &DAT_000981f8) goto LAB_0001c8bc;
    puVar1 = &DAT_000981f8;
  }
  (**(code **)(puVar1 + 4))(puVar4);
  *puVar4 = 0;
LAB_0001c8bc:
  sqlite3_free(*(undefined4 *)(param_1 + 100));
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}
