// 功能：通过过程链接表转发对 ENGINE_set_flags 的调用。
// 名称：ENGINE_set_flags
// 地址：0x2fee78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_flags(ENGINE *e,int flags)

{
  int iVar1;

  iVar1 = ENGINE_set_flags(e,flags);
  return iVar1;
}
