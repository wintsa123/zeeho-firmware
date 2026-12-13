// 功能：功能未能确认；可见对 CRYPTO_THREAD_get_current_id 的调用。
// 名称：BN_BLINDING_set_current_thread
// 地址：0x8b9c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_BLINDING_set_current_thread(int param_1)

{
  pthread_t pVar1;

  pVar1 = CRYPTO_THREAD_get_current_id();
  *(pthread_t *)(param_1 + 0x10) = pVar1;
  return;
}
