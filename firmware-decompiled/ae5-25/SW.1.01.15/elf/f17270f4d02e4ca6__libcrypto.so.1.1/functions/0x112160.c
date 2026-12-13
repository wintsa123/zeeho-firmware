// 功能：功能未能确认；可见对 CRYPTO_zalloc、HMAC_CTX_reset 的调用。
// 名称：HMAC_CTX_new
// 地址：0x112160
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int HMAC_CTX_new(void)

{
  int iVar1;
  int iVar2;

  iVar1 = CRYPTO_zalloc(0xa4,"crypto/hmac/hmac.c",0x80);
  if ((iVar1 != 0) && (iVar2 = HMAC_CTX_reset(), iVar2 == 0)) {
    HMAC_CTX_free(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
