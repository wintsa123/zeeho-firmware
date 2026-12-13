// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：X509_STORE_CTX_new
// 地址：0x15fc50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_STORE_CTX * X509_STORE_CTX_new(void)

{
  X509_STORE_CTX *pXVar1;

  pXVar1 = (X509_STORE_CTX *)CRYPTO_zalloc(0x88,"crypto/x509/x509_vfy.c",0x886);
  if (pXVar1 == (X509_STORE_CTX *)0x0) {
    ERR_put_error(0xb,0x8e,0x41,"crypto/x509/x509_vfy.c",0x889);
  }
  return pXVar1;
}
