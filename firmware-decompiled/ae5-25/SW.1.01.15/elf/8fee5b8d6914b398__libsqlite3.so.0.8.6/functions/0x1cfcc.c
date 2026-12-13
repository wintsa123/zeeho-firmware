// 功能：功能未能确认；可见对 pthread_mutex_destroy、sqlite3_free 的调用。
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
