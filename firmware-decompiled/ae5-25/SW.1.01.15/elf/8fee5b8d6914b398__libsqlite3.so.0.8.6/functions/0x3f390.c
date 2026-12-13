// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_bytes 的调用。
// 名称：FUN_0003f390
// 地址：0x3f390
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0003f390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = sqlite3_value_type(param_3);
  if ((iVar1 == 4) && (iVar1 = sqlite3_value_bytes(param_3), iVar1 == 4)) {
    puVar3 = (undefined4 *)sqlite3_value_blob(param_3);
    *param_4 = *puVar3;
    return 0;
  }
  uVar2 = sqlite3_mprintf("illegal first argument to %s",param_2);
  sqlite3_result_error(param_1,uVar2,0xffffffff);
  sqlite3_free(uVar2);
  return 1;
}
