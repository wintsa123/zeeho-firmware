// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_destroy、dbus_free，根据条件分支处理。
// 名称：FUN_42029b30
// 地址：0x42029b30
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b30(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;

  if ((param_1 == (undefined4 *)0x0) ||
     (__mutex = (pthread_mutex_t *)*param_1, __mutex == (pthread_mutex_t *)0x0)) {
    return;
  }
  pthread_mutex_destroy(__mutex);
  dbus_free(__mutex);
  return;
}
