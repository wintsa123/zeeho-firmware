// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001c814
// 地址：0x1c814
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c814(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)param_1[2];
  param_1[2] = 0;
  sqlite3_free(param_1[3]);
  param_1[3] = 0;
  *param_1 = 0;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    sqlite3_free(piVar1);
    piVar1 = (int *)iVar2;
  }
  param_1[1] = 0;
  return;
}
