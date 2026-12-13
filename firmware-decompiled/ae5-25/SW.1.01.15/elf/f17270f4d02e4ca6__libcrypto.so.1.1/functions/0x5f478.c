// 功能：通过过程链接表转发对 pthread_rwlock_rdlock 的调用。
// 名称：pthread_rwlock_rdlock
// 地址：0x5f478
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_rwlock_rdlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;

  iVar1 = pthread_rwlock_rdlock(__rwlock);
  return iVar1;
}
