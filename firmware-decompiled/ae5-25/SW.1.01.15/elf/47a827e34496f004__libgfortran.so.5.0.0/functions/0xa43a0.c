// 功能：调用 getpid 并返回其结果。
// 名称：_gfortran_getpid
// 地址：0xa43a0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t _gfortran_getpid(void)

{
  __pid_t _Var1;

  _Var1 = getpid();
  return _Var1;
}
