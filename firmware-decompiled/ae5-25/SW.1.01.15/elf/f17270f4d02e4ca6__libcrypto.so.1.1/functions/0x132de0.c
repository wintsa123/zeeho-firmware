// 功能：功能未能确认；可见对 RAND_DRBG_free、CRYPTO_THREAD_cleanup_local 的调用。
// 名称：FUN_00132de0
// 地址：0x132de0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00132de0(void)

{
  if (DAT_001de1bc == 0) {
    return;
  }
  RAND_DRBG_free();
  DAT_001de1bc = 0;
  CRYPTO_THREAD_cleanup_local(&DAT_001de1b4);
  CRYPTO_THREAD_cleanup_local(&DAT_001de1b8);
  return;
}
