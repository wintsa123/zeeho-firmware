// 功能：功能未能确认；可见对 pthread_rwlock_unlock 的调用。
// 名称：CRYPTO_THREAD_unlock
// 地址：0x150d28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_unlock(pthread_rwlock_t *param_1)

{
  int iVar1;

  iVar1 = pthread_rwlock_unlock(param_1);
  return iVar1 == 0;
}
