// 功能：通过过程链接表转发对 CRYPTO_mem_leaks 的调用。
// 名称：CRYPTO_mem_leaks
// 地址：0xe6e64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_mem_leaks(bio_st *bio)

{
  CRYPTO_mem_leaks(bio);
  return;
}
