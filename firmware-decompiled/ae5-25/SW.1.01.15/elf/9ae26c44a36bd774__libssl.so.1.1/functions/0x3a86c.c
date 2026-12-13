// 功能：功能未能确认；可见对 ENGINE_init、ERR_put_error 的调用。
// 名称：SSL_CTX_set_client_cert_engine
// 地址：0x3a86c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_client_cert_engine(SSL_CTX *ctx,ENGINE *e)

{
  int iVar1;
  ENGINE_SSL_CLIENT_CERT_PTR pEVar2;

  iVar1 = ENGINE_init(e);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0x122,0x26,"ssl/ssl_sess.c",0x4de);
    return 0;
  }
  pEVar2 = ENGINE_get_ssl_client_cert_function(e);
  if (pEVar2 == (ENGINE_SSL_CLIENT_CERT_PTR)0x0) {
    ERR_put_error(0x14,0x122,0x14b,"ssl/ssl_sess.c",0x4e2);
    ENGINE_finish(e);
  }
  else {
    *(ENGINE **)(ctx->tlsext_tick_hmac_key + 8) = e;
  }
  return (uint)(pEVar2 != (ENGINE_SSL_CLIENT_CERT_PTR)0x0);
}
