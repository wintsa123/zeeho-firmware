// 功能：将调用转交给 CRYPTO_free。
// 名称：OSSL_STORE_LOADER_free
// 地址：0x15097c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OSSL_STORE_LOADER_free(void *param_1)

{
  CRYPTO_free(param_1);
  return;
}
