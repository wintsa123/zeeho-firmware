// 功能：功能未能确认；可见对 CRYPTO_THREAD_cleanup_local、CRYPTO_THREAD_lock_free 的调用。
// 名称：FUN_000ff86c
// 地址：0xff86c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000ff86c(void)

{
  if (DAT_001dcaac != 0) {
    CRYPTO_THREAD_cleanup_local(&DAT_001dcab0);
  }
  CRYPTO_THREAD_lock_free(DAT_001dcaa0);
  DAT_001dcaa0 = 0;
  OPENSSL_LH_free(DAT_001dcaa4);
  DAT_001dcaa4 = 0;
  return;
}
