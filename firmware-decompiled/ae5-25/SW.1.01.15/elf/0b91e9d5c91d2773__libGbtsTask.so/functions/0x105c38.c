// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：hidd_lock
// 地址：0x105c38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00105c5e) */

void hidd_lock(void)

{
  pthread_mutex_lock((pthread_mutex_t *)HIDD_STATE_MUTEX);
  return;
}
