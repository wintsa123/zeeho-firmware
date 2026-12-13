// 功能：通过过程链接表转发对 isalnum 的调用。
// 名称：isalnum
// 地址：0x305eac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isalnum(int param_1)

{
  int iVar1;

  iVar1 = isalnum(param_1);
  return iVar1;
}
