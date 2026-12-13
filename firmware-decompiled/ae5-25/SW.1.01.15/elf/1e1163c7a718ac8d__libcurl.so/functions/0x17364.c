// 功能：通过过程链接表转发对 SSL_CTX_add_client_CA 的调用。
// 名称：SSL_CTX_add_client_CA
// 地址：0x17364
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_add_client_CA(SSL_CTX *ctx,X509 *x)

{
  int iVar1;

  iVar1 = SSL_CTX_add_client_CA(ctx,x);
  return iVar1;
}
