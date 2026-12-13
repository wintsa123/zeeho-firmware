// 功能：通过过程链接表转发对 ENGINE_set_RAND 的调用。
// 名称：ENGINE_set_RAND
// 地址：0x30dcb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
  int iVar1;

  iVar1 = ENGINE_set_RAND(e,rand_meth);
  return iVar1;
}
