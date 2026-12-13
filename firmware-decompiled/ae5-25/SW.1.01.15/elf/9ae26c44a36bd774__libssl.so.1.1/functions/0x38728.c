// 功能：功能未能确认；可见对 ERR_put_error、EVP_PKEY_new 的调用。
// 名称：SSL_use_RSAPrivateKey
// 地址：0x38728
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_use_RSAPrivateKey(SSL *ssl,RSA *rsa)

{
  EVP_PKEY *pkey;
  int iVar1;

  if (rsa == (RSA *)0x0) {
    ERR_put_error(0x14,0xcc,0x43,"ssl/ssl_rsa.c",0x6b);
    return 0;
  }
  pkey = EVP_PKEY_new();
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x14,0xcc,6,"ssl/ssl_rsa.c",0x6f);
    return 0;
  }
  RSA_up_ref(rsa);
  iVar1 = EVP_PKEY_assign(pkey,6,rsa);
  if (iVar1 < 1) {
    RSA_free(rsa);
    EVP_PKEY_free(pkey);
    return 0;
  }
  iVar1 = FUN_000380b0(ssl[2].error,pkey);
  EVP_PKEY_free(pkey);
  return iVar1;
}
