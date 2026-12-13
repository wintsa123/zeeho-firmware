// 功能：通过过程链接表转发对 setrlimit 的调用。
// 名称：setrlimit
// 地址：0x126bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;

  iVar1 = setrlimit(__resource,__rlimits);
  return iVar1;
}
