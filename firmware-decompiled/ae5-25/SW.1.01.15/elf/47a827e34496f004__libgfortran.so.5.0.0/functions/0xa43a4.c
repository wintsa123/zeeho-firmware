// 功能：调用 getuid 并返回其结果。
// 名称：_gfortran_getuid
// 地址：0xa43a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t _gfortran_getuid(void)

{
  __uid_t _Var1;

  _Var1 = getuid();
  return _Var1;
}
