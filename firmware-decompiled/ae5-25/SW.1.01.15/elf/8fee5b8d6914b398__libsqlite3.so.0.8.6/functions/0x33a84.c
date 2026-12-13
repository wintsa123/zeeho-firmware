// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_00033a84
// 地址：0x33a84
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00033a84(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  puVar1 = *(undefined4 **)(iVar4 + 0x24);
  while (puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)puVar1[2];
    iVar2 = (*DAT_00099550)(*puVar1);
    if (iVar2 != 0) {
      FUN_00033834(param_1,0x7780);
    }
    sqlite3_free(puVar1);
    puVar1 = puVar3;
  }
  *(undefined4 *)(iVar4 + 0x24) = 0;
  return;
}
