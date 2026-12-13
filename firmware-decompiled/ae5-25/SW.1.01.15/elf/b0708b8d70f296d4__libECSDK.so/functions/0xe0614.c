// 功能：通过过程链接表转发对 NAME_CONSTRAINTS_new 的调用。
// 名称：NAME_CONSTRAINTS_new
// 地址：0xe0614
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NAME_CONSTRAINTS * NAME_CONSTRAINTS_new(void)

{
  NAME_CONSTRAINTS *pNVar1;

  pNVar1 = NAME_CONSTRAINTS_new();
  return pNVar1;
}
