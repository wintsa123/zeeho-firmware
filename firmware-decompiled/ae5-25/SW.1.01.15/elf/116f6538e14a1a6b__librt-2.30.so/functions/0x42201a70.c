// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：aio_error64
// 地址：0x42201a70
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int aio_error64(aiocb64 *__aiocbp)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  iVar1 = __aiocbp->__error_code;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return iVar1;
}
