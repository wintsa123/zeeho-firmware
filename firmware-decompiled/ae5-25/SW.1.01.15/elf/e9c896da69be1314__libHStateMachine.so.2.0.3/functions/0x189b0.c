// 功能：通过过程链接表转发对 pthread_join 的调用。
// 名称：pthread_join
// 地址：0x189b0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;

  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}
