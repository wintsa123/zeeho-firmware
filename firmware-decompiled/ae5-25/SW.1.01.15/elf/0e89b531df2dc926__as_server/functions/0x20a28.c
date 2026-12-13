// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_00020a28
// 地址：0x20a28
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00020a28(int param_1)

{
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(param_1 + 4);
  pthread_mutex_lock(__mutex);
  PropertySync(*(undefined4 *)(param_1 + 8));
  pthread_mutex_unlock(__mutex);
  return;
}
