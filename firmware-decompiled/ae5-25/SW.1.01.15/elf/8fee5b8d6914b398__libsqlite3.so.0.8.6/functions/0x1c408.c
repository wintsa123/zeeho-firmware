// 功能：功能未能确认；可见对 sqlite3_mutex_leave、sqlite3_release_memory 的调用。
// 名称：FUN_0001c408
// 地址：0x1c408
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c408(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  sqlite3_mutex_leave((undefined4)DAT_0009a1d8);
  sqlite3_release_memory(param_1);
  sqlite3_mutex_enter((undefined4)DAT_0009a1d8,extraout_r1,extraout_r2,param_4);
  return;
}
