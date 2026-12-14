// 功能：实现 CRYPTO_THREAD_unlock：执行同步、等待或加解锁操作；调用 pthread_rwlock_unlock，返回处理结果。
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
