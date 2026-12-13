// 功能：通过过程链接表转发对 RSA_size 的调用。
// 名称：RSA_size
// 地址：0x10ef0
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_size(RSA *rsa)

{
  int iVar1;

  iVar1 = RSA_size(rsa);
  return iVar1;
}
