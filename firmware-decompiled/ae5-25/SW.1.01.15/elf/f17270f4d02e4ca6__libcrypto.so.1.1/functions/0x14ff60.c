// 功能：功能未能确认；可见对 OPENSSL_LH_free、CRYPTO_THREAD_lock_free 的调用。
// 名称：thunk_FUN_00150c60
// 地址：0x14ff60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void thunk_FUN_00150c60(void)

{
  OPENSSL_LH_free(DAT_001de344);
  DAT_001de344 = 0;
  CRYPTO_THREAD_lock_free(DAT_001de338);
  DAT_001de338 = 0;
  return;
}
