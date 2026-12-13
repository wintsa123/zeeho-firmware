// 功能：通过过程链接表转发对 gcoOS_GetCurrentProcessID 的调用。
// 名称：gcoOS_GetCurrentProcessID
// 地址：0x184f4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t gcoOS_GetCurrentProcessID(void)

{
  __pid_t _Var1;

  _Var1 = gcoOS_GetCurrentProcessID();
  return _Var1;
}
