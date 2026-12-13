// 功能：功能未能确认；可见对 sqlite3_mprintf、sqlite3_prepare_v2 的调用。
// 名称：FUN_0006ede8
// 地址：0x6ede8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ede8(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = param_1[2];
  uVar2 = 0;
  if (iVar1 == 0) {
    iVar3 = *param_1;
    iVar1 = sqlite3_mprintf("SELECT %s WHERE rowid = ?",*(undefined4 *)(iVar3 + 0xd8));
    if (iVar1 == 0) {
      return 7;
    }
    uVar2 = sqlite3_prepare_v2(*(undefined4 *)(iVar3 + 0xc),iVar1,0xffffffff,param_1 + 2,0);
    sqlite3_free(iVar1);
    iVar1 = param_1[2];
  }
  *param_2 = iVar1;
  return uVar2;
}
