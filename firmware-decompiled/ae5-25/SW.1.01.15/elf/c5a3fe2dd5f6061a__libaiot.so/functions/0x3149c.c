// 功能：功能未能确认；可见对 mbedtls_aes_free、mbedtls_free 的调用。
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
