// 功能：实现 CRYPTO_THREAD_lock_new：执行同步、等待或加解锁操作；调用 CRYPTO_zalloc、pthread_rwlock_init、CRYPTO_free，使用字符串 "crypto/threads_pthread.c"，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_THREAD_lock_new
// 地址：0x150cd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

pthread_rwlock_t * CRYPTO_THREAD_lock_new(void)

{
  pthread_rwlock_t *__rwlock;
  int iVar1;
  undefined4 in_r3;
  pthread_rwlock_t *ppVar2;

  __rwlock = (pthread_rwlock_t *)CRYPTO_zalloc(0x20,"crypto/threads_pthread.c",0x18,in_r3,in_r3);
  ppVar2 = __rwlock;
  if ((__rwlock != (pthread_rwlock_t *)0x0) &&
     (iVar1 = pthread_rwlock_init(__rwlock,(pthread_rwlockattr_t *)0x0), iVar1 != 0)) {
    ppVar2 = (pthread_rwlock_t *)0x0;
    CRYPTO_free(__rwlock);
  }
  return ppVar2;
}
