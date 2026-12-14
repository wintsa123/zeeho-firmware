// 功能：实现 SSL_use_psk_identity_hint：处理相关业务逻辑；调用 CRYPTO_free、strlen、CRYPTO_strdup、ERR_put_error，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_use_psk_identity_hint
// 地址：0x35cd0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_use_psk_identity_hint(SSL *s,char *identity_hint)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  if (s != (SSL *)0x0) {
    if (identity_hint == (char *)0x0) {
      CRYPTO_free(*(void **)(s[2].error + 0x10c));
      *(undefined4 *)(s[2].error + 0x10c) = 0;
      return 1;
    }
    sVar1 = strlen(identity_hint);
    if (sVar1 < 0x81) {
      CRYPTO_free(*(void **)(s[2].error + 0x10c));
      iVar4 = s[2].error;
      pcVar2 = CRYPTO_strdup(identity_hint,"ssl/ssl_lib.c",0x1060);
      iVar3 = s[2].error;
      *(char **)(iVar4 + 0x10c) = pcVar2;
      return (uint)(*(int *)(iVar3 + 0x10c) != 0);
    }
    ERR_put_error(0x14,0x111,0x92,"ssl/ssl_lib.c",0x105b);
  }
  return 0;
}
