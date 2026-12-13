// 功能：通过过程链接表转发对 pthread_attr_init 的调用。
// 名称：pthread_attr_init
// 地址：0x11b44
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}
