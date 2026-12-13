// 功能：功能未能确认；可见对 mbedtls_sha512_free、mbedtls_platform_zeroize 的调用。
// 名称：mbedtls_entropy_free
// 地址：0x22dbc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_entropy_free(undefined4 *param_1)

{
  mbedtls_sha512_free(param_1 + 2);
  param_1[0x38] = 0;
  mbedtls_platform_zeroize(param_1 + 0x39,400);
  *param_1 = 0;
  return;
}
