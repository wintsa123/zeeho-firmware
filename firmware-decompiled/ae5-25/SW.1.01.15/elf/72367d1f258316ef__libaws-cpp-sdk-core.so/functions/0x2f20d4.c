// 功能：通过过程链接表转发对 pthread_mutexattr_settype 的调用。
// 名称：pthread_mutexattr_settype
// 地址：0x2f20d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_settype(pthread_mutexattr_t *__attr,int __kind)

{
  int iVar1;

  iVar1 = pthread_mutexattr_settype(__attr,__kind);
  return iVar1;
}
