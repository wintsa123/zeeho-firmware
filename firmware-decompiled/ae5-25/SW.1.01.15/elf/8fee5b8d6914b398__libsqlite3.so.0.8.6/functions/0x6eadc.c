// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_finalize 的调用。
// 名称：FUN_0006eadc
// 地址：0x6eadc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0006eadc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 *param_6,undefined4 param_7)

{
  int iVar1;

  *param_6 = 0;
  iVar1 = FUN_00034864();
  if (iVar1 == 0 || param_2 == 0) {
    iVar1 = FUN_00031f9c(0x1be25);
    return iVar1;
  }
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  FUN_0001f49c(param_1);
  iVar1 = FUN_0006e69c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar1 == 0x11) {
    sqlite3_finalize(*param_6);
    iVar1 = FUN_0006e69c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_0001f4d0(param_1);
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return iVar1;
}
