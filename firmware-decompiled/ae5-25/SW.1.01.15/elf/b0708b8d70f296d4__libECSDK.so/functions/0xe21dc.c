// 功能：通过过程链接表转发对 CRYPTO_free 的调用。
// 名称：CRYPTO_free
// 地址：0xe21dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}
