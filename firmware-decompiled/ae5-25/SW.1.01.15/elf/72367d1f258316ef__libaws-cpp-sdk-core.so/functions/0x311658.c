// 功能：通过过程链接表转发对 setrlimit64 的调用。
// 名称：setrlimit64
// 地址：0x311658
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit64(__rlimit_resource_t __resource,rlimit64 *__rlimits)

{
  int iVar1;

  iVar1 = setrlimit64(__resource,__rlimits);
  return iVar1;
}
