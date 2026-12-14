// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_enter，操作全局量 DAT_000992fc、DAT_00099348，根据条件分支处理。
// 名称：FUN_00017a50
// 地址：0x17a50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017a50(void)

{
  if (DAT_000992fc != 0) {
    (*DAT_00099348)(0xb);
  }
  sqlite3_mutex_enter();
  return;
}
