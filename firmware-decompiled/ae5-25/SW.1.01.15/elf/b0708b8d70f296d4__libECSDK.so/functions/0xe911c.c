// 功能：通过过程链接表转发对 syscall 的调用。
// 名称：syscall
// 地址：0xe911c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;

  lVar1 = syscall(__sysno);
  return lVar1;
}
