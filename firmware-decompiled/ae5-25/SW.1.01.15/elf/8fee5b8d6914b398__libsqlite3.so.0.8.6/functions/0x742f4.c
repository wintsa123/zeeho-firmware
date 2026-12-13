// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_reset 的调用。
// 名称：FUN_000742f4
// 地址：0x742f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000742f4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = FUN_0006ecf4(param_2,param_3,local_14);
  if (iVar1 == 0) {
    sqlite3_step(local_14[0]);
    iVar1 = sqlite3_reset(local_14[0]);
    *param_1 = iVar1;
    return;
  }
  *param_1 = iVar1;
  return;
}
