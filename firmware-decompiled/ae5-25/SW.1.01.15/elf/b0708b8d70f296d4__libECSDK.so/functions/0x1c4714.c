// 功能：返回表达式 (CRYPTO_THREADID *)(param_1 + 0x14) 的值。
// 名称：BN_BLINDING_thread_id
// 地址：0x1c4714
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CRYPTO_THREADID * BN_BLINDING_thread_id(BN_BLINDING *param_1)

{
  return (CRYPTO_THREADID *)(param_1 + 0x14);
}
