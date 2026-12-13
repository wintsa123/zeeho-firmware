// 功能：将调用转交给 CRYPTO_THREAD_write_lock。
// 名称：BN_BLINDING_lock
// 地址：0x8ba90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_BLINDING_lock(int param_1)

{
  CRYPTO_THREAD_write_lock(*(undefined4 *)(param_1 + 0x24));
  return;
}
