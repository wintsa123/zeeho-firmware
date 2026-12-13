// 功能：通过过程链接表转发对 SSL_CTX_set_verify 的调用。
// 名称：SSL_CTX_set_verify
// 地址：0x18150
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_set_verify(SSL_CTX *ctx,int mode,callback *callback)

{
  SSL_CTX_set_verify(ctx,mode,callback);
  return;
}
