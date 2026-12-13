// 功能：通过过程链接表转发对 setsid 的调用。
// 名称：setsid
// 地址：0x12134
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;

  _Var1 = setsid();
  return _Var1;
}
