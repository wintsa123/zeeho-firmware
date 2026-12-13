// 功能：功能未能确认；可见对 CRYPTO_malloc、EVP_CIPHER_CTX_init 的调用。
// 名称：CMAC_CTX_new
// 地址：0x21b9e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMAC_CTX * CMAC_CTX_new(void)

{
  EVP_CIPHER_CTX *a;

  a = CRYPTO_malloc(0x110,"cmac.c",0x62);
  if (a != (EVP_CIPHER_CTX *)0x0) {
    EVP_CIPHER_CTX_init(a);
    a[1].final[0x14] = 0xff;
    a[1].final[0x15] = 0xff;
    a[1].final[0x16] = 0xff;
    a[1].final[0x17] = 0xff;
  }
  return (CMAC_CTX *)a;
}
