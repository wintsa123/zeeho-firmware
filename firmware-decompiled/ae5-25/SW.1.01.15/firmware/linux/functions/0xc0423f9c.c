// 功能：普通 ptrace 访问检查：调用 __ptrace_may_access 并返回结果是否等于 0。
// 名称：ptrace_may_access
// 地址：0xc0423f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ptrace_may_access(void)

{
  int iVar1;

  iVar1 = __ptrace_may_access();
  return iVar1 == 0;
}
