// 功能：通过过程链接表转发对 SSL_CTX_set_info_callback 的调用。
// 名称：SSL_CTX_set_info_callback
// 地址：0x174fc
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_set_info_callback(SSL_CTX *ctx,cb *cb)

{
  SSL_CTX_set_info_callback(ctx,cb);
  return;
}
