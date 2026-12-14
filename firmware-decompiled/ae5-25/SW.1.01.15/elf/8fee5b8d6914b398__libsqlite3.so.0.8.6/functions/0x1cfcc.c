// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_destroy、sqlite3_free。
// 名称：FUN_0001cfcc
// 地址：0x1cfcc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cfcc(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  sqlite3_free(param_1);
  return;
}
