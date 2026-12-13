// 功能：功能未能确认；可见对 sqlite3_value_free、sqlite3_free 的调用。
// 名称：FUN_00027580
// 地址：0x27580
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;

  if (0 < *(int *)(param_1 + 0x14)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      sqlite3_value_free(*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1));
      param_2 = extraout_r1;
      param_3 = extraout_r2;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  sqlite3_free(param_1,param_2,param_3,param_4);
  return;
}
