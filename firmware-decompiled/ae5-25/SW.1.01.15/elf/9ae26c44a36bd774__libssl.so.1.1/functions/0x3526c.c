// 功能：功能未能确认。
// 名称：SSL_CTX_set_default_passwd_cb_userdata
// 地址：0x3526c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_default_passwd_cb_userdata(SSL_CTX *ctx,void *u)

{
  ctx->client_cert_cb = u;
  return;
}
