// 功能：通过过程链接表转发对 CRYPTO_THREADID_current 的调用。
// 名称：CRYPTO_THREADID_current
// 地址：0xdee4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_THREADID_current(CRYPTO_THREADID *id)

{
  CRYPTO_THREADID_current(id);
  return;
}
