// 功能：调用 getpid 并返回其结果。
// 名称：gcoOS_GetCurrentProcessID
// 地址：0x370c4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t gcoOS_GetCurrentProcessID(void)

{
  __pid_t _Var1;

  _Var1 = getpid();
  return _Var1;
}
