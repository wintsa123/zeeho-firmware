// 功能：实现 BN_BLINDING_set_current_thread：设置、写入或发送数据；调用 CRYPTO_THREAD_get_current_id，读写参数对象字段。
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
