// 功能：通过过程链接表转发对 umask 的调用。
// 名称：umask
// 地址：0x21560
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
  __mode_t _Var1;

  _Var1 = umask(__mask);
  return _Var1;
}
