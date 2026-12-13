// 功能：通过过程链接表转发对 BN_BLINDING_thread_id 的调用。
// 名称：BN_BLINDING_thread_id
// 地址：0xdf230
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CRYPTO_THREADID * BN_BLINDING_thread_id(BN_BLINDING *param_1)

{
  CRYPTO_THREADID *pCVar1;

  pCVar1 = BN_BLINDING_thread_id(param_1);
  return pCVar1;
}
