// 功能：功能未能确认；可见对 OPENSSL_sk_num、ERR_put_error 的调用。
// 名称：SSL_set_cipher_list
// 地址：0x34adc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_cipher_list(SSL *s,char *str)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000305fc((s[3].method)->version,s->session,s->sid_ctx + 0x18,s->sid_ctx + 0x1c,str,
                       s[2].error);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = OPENSSL_sk_num();
    if (iVar2 == 0) {
      ERR_put_error(0x14,0x10f,0xb9,"ssl/ssl_lib.c",0x9ee);
      return 0;
    }
    iVar2 = 1;
  }
  return iVar2;
}
