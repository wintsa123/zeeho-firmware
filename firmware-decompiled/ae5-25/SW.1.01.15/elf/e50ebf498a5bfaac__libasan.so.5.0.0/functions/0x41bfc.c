// 功能：释放互斥锁 并返回调用结果。
// 名称：__interceptor___pthread_mutex_unlock
// 地址：0x41bfc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __interceptor___pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}
