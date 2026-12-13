// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：hashmapLock
// 地址：0x42183b38
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void hashmapLock(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}
