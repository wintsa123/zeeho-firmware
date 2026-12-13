// 功能：通过过程链接表转发对 SSL_CTX_load_verify_locations 的调用。
// 名称：SSL_CTX_load_verify_locations
// 地址：0x19a10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_load_verify_locations(SSL_CTX *ctx,char *CAfile,char *CApath)

{
  int iVar1;

  iVar1 = SSL_CTX_load_verify_locations(ctx,CAfile,CApath);
  return iVar1;
}
