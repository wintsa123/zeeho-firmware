// 功能：通过过程链接表转发对 __sysv_signal 的调用。
// 名称：__sysv_signal
// 地址：0x184dc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t __sysv_signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;

  p_Var1 = __sysv_signal(__sig,__handler);
  return p_Var1;
}
