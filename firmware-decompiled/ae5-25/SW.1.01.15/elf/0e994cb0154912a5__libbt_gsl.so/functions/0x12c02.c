// 功能：调用 getpid 并返回其结果。
// 名称：GL_getPid
// 地址：0x12c02
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t GL_getPid(void)

{
  __pid_t _Var1;

  _Var1 = getpid();
  return _Var1;
}
