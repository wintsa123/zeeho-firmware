// 功能：通过过程链接表转发对 setitimer 的调用。
// 名称：setitimer
// 地址：0x107c4
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
  int iVar1;

  iVar1 = setitimer(__which,__new,__old);
  return iVar1;
}
