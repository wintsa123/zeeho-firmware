// 功能：通过过程链接表转发对 pthread_condattr_init 的调用。
// 名称：pthread_condattr_init
// 地址：0x18884
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_init(pthread_condattr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_condattr_init(__attr);
  return iVar1;
}
