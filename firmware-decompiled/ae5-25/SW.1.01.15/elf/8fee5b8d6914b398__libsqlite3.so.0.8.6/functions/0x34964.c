// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_log，使用字符串 "API called with NULL prepared statement"，根据条件分支处理，读写参数对象字段。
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
