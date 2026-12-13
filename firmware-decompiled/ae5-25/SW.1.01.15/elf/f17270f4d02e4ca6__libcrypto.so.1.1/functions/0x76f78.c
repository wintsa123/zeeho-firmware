// 功能：功能未能确认；可见对 CRYPTO_THREAD_cleanup_local 的调用。
// 名称：FUN_00076f78
// 地址：0x76f78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00076f78(void)

{
  CRYPTO_THREAD_cleanup_local(&DAT_001dc930);
  CRYPTO_THREAD_cleanup_local(&DAT_001dc934);
  return;
}
