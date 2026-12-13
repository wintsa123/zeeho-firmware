// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：FUN_000146a0
// 地址：0x146a0
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_000146a0(pthread_mutex_t *param_1)

{
  pthread_mutex_unlock(param_1);
  return;
}
