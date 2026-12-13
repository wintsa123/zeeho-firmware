// 功能：通过过程链接表转发对 pthread_rwlock_init 的调用。
// 名称：pthread_rwlock_init
// 地址：0x3de7c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_rwlock_init(pthread_rwlock_t *__rwlock,pthread_rwlockattr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_rwlock_init(__rwlock,__attr);
  return iVar1;
}
