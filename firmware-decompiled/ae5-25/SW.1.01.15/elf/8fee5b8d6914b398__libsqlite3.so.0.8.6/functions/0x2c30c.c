// 功能：功能未能确认；可见对 sqlite3_result_error_toobig 的调用。
// 名称：FUN_0002c30c
// 地址：0x2c30c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002c30c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0002bce4(*param_1);
  if (iVar1 == 0x12) {
    sqlite3_result_error_toobig(param_1);
    return;
  }
  return;
}
