// 功能：实现 SSL_CTX_use_psk_identity_hint：处理相关业务逻辑；调用 CRYPTO_free、strlen、CRYPTO_strdup、ERR_put_error，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_CTX_use_psk_identity_hint
// 地址：0x35c34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_use_psk_identity_hint(SSL_CTX *ctx,char *identity_hint)

{
  size_t sVar1;
  char *pcVar2;
  void *pvVar3;
  void *pvVar4;

  if (identity_hint == (char *)0x0) {
    CRYPTO_free(*(void **)((int)ctx->msg_callback_arg + 0x10c));
    *(undefined4 *)((int)ctx->msg_callback_arg + 0x10c) = 0;
    return 1;
  }
  sVar1 = strlen(identity_hint);
  if (sVar1 < 0x81) {
    CRYPTO_free(*(void **)((int)ctx->msg_callback_arg + 0x10c));
    pvVar4 = ctx->msg_callback_arg;
    pcVar2 = CRYPTO_strdup(identity_hint,"ssl/ssl_lib.c",0x104d);
    pvVar3 = ctx->msg_callback_arg;
    *(char **)((int)pvVar4 + 0x10c) = pcVar2;
    return (uint)(*(int *)((int)pvVar3 + 0x10c) != 0);
  }
  ERR_put_error(0x14,0x110,0x92,"ssl/ssl_lib.c",0x1048);
  return 0;
}
