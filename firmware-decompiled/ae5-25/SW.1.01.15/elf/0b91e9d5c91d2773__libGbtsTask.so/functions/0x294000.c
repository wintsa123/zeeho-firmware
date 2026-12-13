// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：CsrGlobalMutexLock
// 地址：0x294000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00294026) */

void CsrGlobalMutexLock(void)

{
  pthread_mutex_lock((pthread_mutex_t *)0x485bf8);
  return;
}
