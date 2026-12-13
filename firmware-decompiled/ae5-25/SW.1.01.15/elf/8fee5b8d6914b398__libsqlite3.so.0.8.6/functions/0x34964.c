// 功能：功能未能确认；可见对 sqlite3_log 的调用。
// 名称：FUN_00034964
// 地址：0x34964
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00034964(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (int *)0x0) {
    sqlite3_log(0x15,"API called with NULL prepared statement",param_3,param_4,param_4);
    return 1;
  }
  if (*param_1 == 0) {
    sqlite3_log(0x15,"API called with finalized prepared statement",param_3,0,param_4);
    return 1;
  }
  return 0;
}
