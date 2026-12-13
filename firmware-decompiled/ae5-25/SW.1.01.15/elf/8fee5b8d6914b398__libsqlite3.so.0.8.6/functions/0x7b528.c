// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_column_int 的调用。
// 名称：FUN_0007b528
// 地址：0x7b528
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007b528(int param_1)

{
  int iVar1;
  int iVar2;
  int local_14;

  iVar1 = FUN_0007b1a8();
  if ((((iVar1 == 0) && (4 < *(uint *)(param_1 + 0x34))) &&
      (*(int *)(param_1 + 0x30) != 0 && *(int *)(param_1 + 0x30) != 0xff)) &&
     (local_14 = iVar1, iVar1 = FUN_0006ecf4(param_1,0x24,&local_14,0), iVar1 == 0)) {
    iVar1 = sqlite3_step(local_14);
    if (iVar1 == 100) {
      iVar2 = sqlite3_column_int(local_14,0);
      iVar1 = sqlite3_reset(local_14);
      iVar2 = *(int *)(param_1 + 0x34) * iVar2;
      iVar2 = iVar2 + iVar2 / 2;
      if (0x40 < iVar2) {
        iVar1 = FUN_000792c4(param_1,iVar2,*(undefined4 *)(param_1 + 0x30));
      }
    }
    else {
      iVar1 = sqlite3_reset(local_14);
    }
  }
  sqlite3_blob_close(*(undefined4 *)(param_1 + 0xf4));
  *(undefined4 *)(param_1 + 0xf4) = 0;
  return iVar1;
}
