// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：CsrGlobalMutexUnlock
// 地址：0x294038
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029405e) */

void CsrGlobalMutexUnlock(void)

{
  pthread_mutex_unlock((pthread_mutex_t *)0x485bf8);
  return;
}
