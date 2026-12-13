// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：__xmlGlobalInitMutexUnlock
// 地址：0x7f610
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0007f624) */

void __xmlGlobalInitMutexUnlock(void)

{
  pthread_mutex_unlock((pthread_mutex_t *)0xf7b48);
  return;
}
