// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_aes_free、mbedtls_free。
// 名称：FUN_0003149c
// 地址：0x3149c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0003149c(void *param_1)

{
  mbedtls_aes_free();
  mbedtls_free(param_1);
  return;
}
