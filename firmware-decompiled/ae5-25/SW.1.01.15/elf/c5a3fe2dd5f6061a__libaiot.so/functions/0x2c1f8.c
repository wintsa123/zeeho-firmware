// 功能：功能未能确认；可见对 mbedtls_platform_zeroize、mbedtls_free 的调用。
// 名称：mbedtls_pem_free
// 地址：0x2c1f8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_pem_free(int *param_1)

{
  if (*param_1 != 0) {
    mbedtls_platform_zeroize(*param_1,param_1[1]);
  }
  mbedtls_free((void *)*param_1);
  mbedtls_free((void *)param_1[2]);
  mbedtls_platform_zeroize(param_1,0xc);
  return;
}
