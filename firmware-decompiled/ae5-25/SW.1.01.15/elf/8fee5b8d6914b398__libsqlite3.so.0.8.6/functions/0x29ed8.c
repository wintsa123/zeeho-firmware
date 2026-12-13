// 功能：功能未能确认；可见对 sqlite3_realloc 的调用。
// 名称：FUN_00029ed8
// 地址：0x29ed8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00029ed8(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = sqlite3_realloc(*param_1,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    *param_4 = 7;
    return;
  }
  *param_2 = param_3;
  *param_1 = iVar1;
  return;
}
