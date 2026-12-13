// 功能：功能未能确认；可见调用方 sqlite3_db_release_memory。
// 名称：FUN_0001f4d0
// 地址：0x1f4d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f4d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < 1) {
    return;
  }
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 0x10;
    iVar4 = iVar4 + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + iVar1 + 4);
    if (((iVar1 != 0) && (*(char *)(iVar1 + 9) != '\0')) &&
       (iVar3 = *(int *)(iVar1 + 0xc) + -1, *(int *)(iVar1 + 0xc) = iVar3, iVar3 == 0)) {
      FUN_0001f4c8();
      iVar2 = *(int *)(param_1 + 0x14);
    }
  } while (iVar4 < iVar2);
  return;
}
