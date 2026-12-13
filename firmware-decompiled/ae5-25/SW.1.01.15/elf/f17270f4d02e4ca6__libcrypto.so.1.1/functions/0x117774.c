// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_secure_malloc 的调用。
// 名称：CRYPTO_secure_zalloc
// 地址：0x117774
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_secure_zalloc(void)

{
  if (DAT_001de178 == 0) {
    CRYPTO_zalloc();
    return;
  }
  CRYPTO_secure_malloc();
  return;
}
