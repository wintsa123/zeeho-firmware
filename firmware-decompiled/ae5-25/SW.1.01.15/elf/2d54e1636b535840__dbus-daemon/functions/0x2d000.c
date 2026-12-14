// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_cond_wait，根据条件分支处理。
// 名称：FUN_0002d000
// 地址：0x2d000
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d000(pthread_cond_t *param_1,pthread_mutex_t *param_2)

{
  if (param_2 == (pthread_mutex_t *)0x0 || param_1 == (pthread_cond_t *)0x0) {
    return;
  }
  pthread_cond_wait(param_1,param_2);
  return;
}
