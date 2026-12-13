// 功能：通过过程链接表转发对 CRYPTO_get_new_dynlockid 的调用。
// 名称：CRYPTO_get_new_dynlockid
// 地址：0x115d0
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_get_new_dynlockid(void)

{
  int iVar1;

  iVar1 = CRYPTO_get_new_dynlockid();
  return iVar1;
}
