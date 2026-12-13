// 功能：通过过程链接表转发对 X509_STORE_set_flags 的调用。
// 名称：X509_STORE_set_flags
// 地址：0x19b2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_STORE_set_flags(X509_STORE *ctx,ulong flags)

{
  int iVar1;

  iVar1 = X509_STORE_set_flags(ctx,flags);
  return iVar1;
}
