// 功能：功能未能确认；可见对 CRYPTO_THREAD_get_current_id、CRYPTO_THREAD_compare_id 的调用。
// 名称：BN_BLINDING_is_current_thread
// 地址：0x8b9b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_BLINDING_is_current_thread(int param_1)

{
  pthread_t pVar1;

  pVar1 = CRYPTO_THREAD_get_current_id();
  CRYPTO_THREAD_compare_id(pVar1,*(undefined4 *)(param_1 + 0x10));
  return;
}
