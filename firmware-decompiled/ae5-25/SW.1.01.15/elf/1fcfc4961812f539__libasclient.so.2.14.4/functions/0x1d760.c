// 功能：通过过程链接表转发对 pthread_attr_destroy 的调用。
// 名称：pthread_attr_destroy
// 地址：0x1d760
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}
