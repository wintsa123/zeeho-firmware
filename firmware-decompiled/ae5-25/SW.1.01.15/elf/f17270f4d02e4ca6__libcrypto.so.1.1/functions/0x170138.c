// 功能：功能未能确认；可见对 BN_bn2hex、strlen 的调用。
// 名称：FUN_00170138
// 地址：0x170138
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * FUN_00170138(BIGNUM *param_1)

{
  char *__s;
  size_t sVar1;
  void *pvVar2;
  int num;

  __s = BN_bn2hex(param_1);
  pvVar2 = (void *)0x0;
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    num = sVar1 + 3;
    pvVar2 = CRYPTO_malloc(num,"crypto/x509v3/v3_utl.c",0x7a);
    if (pvVar2 == (void *)0x0) {
      ERR_put_error(0x22,0xa7,0x41,"crypto/x509v3/v3_utl.c",0x7c);
      CRYPTO_free(__s);
    }
    else {
      if (*__s == '-') {
        OPENSSL_strlcpy(pvVar2,&DAT_001b456c,num);
        OPENSSL_strlcat(pvVar2,__s + 1,num);
      }
      else {
        OPENSSL_strlcpy(pvVar2,"0x",num);
        OPENSSL_strlcat(pvVar2,__s,num);
      }
      CRYPTO_free(__s);
    }
  }
  return pvVar2;
}
