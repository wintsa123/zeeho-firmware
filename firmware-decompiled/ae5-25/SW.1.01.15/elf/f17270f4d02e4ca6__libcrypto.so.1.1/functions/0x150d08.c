// 功能：功能未能确认；可见对 pthread_rwlock_rdlock 的调用。
// 名称：CRYPTO_THREAD_read_lock
// 地址：0x150d08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_read_lock(pthread_rwlock_t *param_1)

{
  int iVar1;

  iVar1 = pthread_rwlock_rdlock(param_1);
  return iVar1 == 0;
}
