// 功能：实现 BN_BLINDING_is_current_thread：检查条件或比较数据并返回判断结果；调用 CRYPTO_THREAD_get_current_id、CRYPTO_THREAD_compare_id，读写参数对象字段。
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
