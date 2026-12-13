// 功能：通过过程链接表转发对 vfork 的调用。
// 名称：vfork
// 地址：0x12094
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t vfork(void)

{
  __pid_t _Var1;

  _Var1 = vfork();
  return _Var1;
}
