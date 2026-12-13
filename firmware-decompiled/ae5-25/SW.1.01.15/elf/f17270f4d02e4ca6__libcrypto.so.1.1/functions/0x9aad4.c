// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// 名称：CMAC_CTX_new
// 地址：0x9aad4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMAC_CTX * CMAC_CTX_new(void)

{
  CMAC_CTX *ptr;
  EVP_CIPHER_CTX *pEVar1;

  ptr = CRYPTO_malloc(0x88,"crypto/cmac/cmac.c",0x32);
  if (ptr == (CMAC_CTX *)0x0) {
    ERR_put_error(0xf,0x78,0x41,"crypto/cmac/cmac.c",0x33);
  }
  else {
    pEVar1 = EVP_CIPHER_CTX_new();
    *(EVP_CIPHER_CTX **)ptr = pEVar1;
    if (pEVar1 == (EVP_CIPHER_CTX *)0x0) {
      CRYPTO_free(ptr);
      ptr = (CMAC_CTX *)0x0;
    }
    else {
      *(undefined4 *)(ptr + 0x84) = 0xffffffff;
    }
  }
  return ptr;
}
