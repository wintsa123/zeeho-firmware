// 功能：功能未能确认；可见对 sqlite3_vmprintf、sqlite3_mprintf 的调用。
// 名称：FUN_0003f50c
// 地址：0x3f50c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003f50c(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*param_1 != 0) {
    return;
  }
  iVar1 = sqlite3_vmprintf(param_3);
  if (iVar1 != 0) {
    iVar3 = 0;
    iVar2 = iVar1;
    if (*param_2 == 0) goto LAB_0003f550;
    iVar2 = sqlite3_mprintf(&DAT_0007fa40,*param_2,iVar1);
    sqlite3_free(iVar1);
    if (iVar2 != 0) {
      iVar3 = *param_2;
      goto LAB_0003f550;
    }
  }
  iVar3 = *param_2;
  iVar2 = 0;
  *param_1 = 7;
LAB_0003f550:
  sqlite3_free(iVar3);
  *param_2 = iVar2;
  return;
}
