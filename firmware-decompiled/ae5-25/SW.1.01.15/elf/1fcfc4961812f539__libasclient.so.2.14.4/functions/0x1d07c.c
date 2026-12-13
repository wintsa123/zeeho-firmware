// 功能：通过过程链接表转发对 pthread_condattr_setpshared 的调用。
// 名称：pthread_condattr_setpshared
// 地址：0x1d07c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_setpshared(pthread_condattr_t *__attr,int __pshared)

{
  int iVar1;

  iVar1 = pthread_condattr_setpshared(__attr,__pshared);
  return iVar1;
}
