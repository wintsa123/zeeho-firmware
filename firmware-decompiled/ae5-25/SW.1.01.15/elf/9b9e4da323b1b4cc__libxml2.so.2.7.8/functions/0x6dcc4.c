// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：__xmlGlobalInitMutexLock
// 地址：0x6dcc4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006dcd8) */

void __xmlGlobalInitMutexLock(void)

{
  pthread_mutex_lock((pthread_mutex_t *)0xd7ab0);
  return;
}
