// 功能：通过过程链接表转发对 ptrace 的调用。
// 名称：ptrace
// 地址：0x114bc
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ptrace(__ptrace_request __request,...)

{
  long lVar1;

  lVar1 = ptrace(__request);
  return lVar1;
}
