// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_unlock，根据条件分支处理。
// 名称：FUN_0002cfe4
// 地址：0x2cfe4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cfe4(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(param_1);
  return;
}
