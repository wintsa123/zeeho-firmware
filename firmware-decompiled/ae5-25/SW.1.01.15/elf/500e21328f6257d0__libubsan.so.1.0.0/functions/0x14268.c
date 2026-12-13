// 功能：通过过程链接表转发对 pthread_getattr_np 的调用。
// 名称：pthread_getattr_np
// 地址：0x14268
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getattr_np(pthread_t __th,pthread_attr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_getattr_np(__th,__attr);
  return iVar1;
}
