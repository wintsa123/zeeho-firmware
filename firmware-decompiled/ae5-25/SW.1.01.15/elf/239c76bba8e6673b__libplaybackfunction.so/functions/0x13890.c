// 功能：通过过程链接表转发对 pthread_attr_setdetachstate 的调用。
// 名称：pthread_attr_setdetachstate
// 地址：0x13890
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
  int iVar1;

  iVar1 = pthread_attr_setdetachstate(__attr,__detachstate);
  return iVar1;
}
