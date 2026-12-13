// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_collation_needed16
// 地址：0x1995c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_collation_needed16(int param_1,undefined4 param_2,undefined4 param_3)

{
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xec) = param_3;
  *(undefined4 *)(param_1 + 0xf0) = param_2;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return 0;
}
