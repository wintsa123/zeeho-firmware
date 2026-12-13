// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：__xmlGlobalInitMutexUnlock
// 地址：0x6dce8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006dcfc) */

void __xmlGlobalInitMutexUnlock(void)

{
  pthread_mutex_unlock((pthread_mutex_t *)0xd7ab0);
  return;
}
