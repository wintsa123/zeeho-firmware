// 功能：通过过程链接表转发对 CRYPTO_free 的调用。
// 名称：CRYPTO_free
// 地址：0x2f8950
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}
