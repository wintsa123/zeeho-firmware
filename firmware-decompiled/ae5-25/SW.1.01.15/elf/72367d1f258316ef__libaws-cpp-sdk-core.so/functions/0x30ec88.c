// 功能：通过过程链接表转发对 pthread_detach 的调用。
// 名称：pthread_detach
// 地址：0x30ec88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
  int iVar1;

  iVar1 = pthread_detach(__th);
  return iVar1;
}
