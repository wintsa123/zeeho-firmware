// 功能：功能未能确认；可见对 __ptrace_may_access 的调用。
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
