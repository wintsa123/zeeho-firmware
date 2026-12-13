// 功能：通过过程链接表转发对 getppid 的调用。
// 名称：getppid
// 地址：0x11190
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getppid(void)

{
  __pid_t _Var1;

  _Var1 = getppid();
  return _Var1;
}
