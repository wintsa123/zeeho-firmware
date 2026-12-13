// 功能：通过过程链接表转发对 pthread_setcancelstate 的调用。
// 名称：pthread_setcancelstate
// 地址：0x10cbc
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setcancelstate(int __state,int *__oldstate)

{
  int iVar1;

  iVar1 = pthread_setcancelstate(__state,__oldstate);
  return iVar1;
}
