// 功能：通过过程链接表转发对 SSL_CTX_use_certificate_chain_file 的调用。
// 名称：SSL_CTX_use_certificate_chain_file
// 地址：0x19ea4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_use_certificate_chain_file(SSL_CTX *ctx,char *file)

{
  int iVar1;

  iVar1 = SSL_CTX_use_certificate_chain_file(ctx,file);
  return iVar1;
}
