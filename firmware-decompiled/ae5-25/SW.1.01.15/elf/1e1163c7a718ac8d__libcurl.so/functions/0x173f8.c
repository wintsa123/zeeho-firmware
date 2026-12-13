// 功能：通过过程链接表转发对 SSL_CTX_set_default_passwd_cb 的调用。
// 名称：SSL_CTX_set_default_passwd_cb
// 地址：0x173f8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_set_default_passwd_cb(SSL_CTX *ctx,undefined1 *cb)

{
  SSL_CTX_set_default_passwd_cb(ctx,cb);
  return;
}
