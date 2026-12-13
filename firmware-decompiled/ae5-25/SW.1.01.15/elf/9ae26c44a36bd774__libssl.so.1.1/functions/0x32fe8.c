// 功能：功能未能确认；可见对 OPENSSL_sk_num、ERR_put_error 的调用。
// 名称：SSL_CTX_set_ssl_version
// 地址：0x32fe8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_ssl_version(SSL_CTX *ctx,SSL_METHOD *meth)

{
  int iVar1;

  ctx->method = meth;
  iVar1 = FUN_000305fc(meth,ctx->cert_store,&ctx->cipher_list,&ctx->cipher_list_by_id,
                       "ALL:!COMPLEMENTOFDEFAULT:!eNULL",ctx->msg_callback_arg);
  if ((iVar1 == 0) || (iVar1 = OPENSSL_sk_num(), iVar1 < 1)) {
    ERR_put_error(0x14,0xaa,0xe6,"ssl/ssl_lib.c",0x297);
    return 0;
  }
  return 1;
}
