// 功能：功能未能确认；可见对 mbedtls_md_free、mbedtls_platform_zeroize 的调用。
// 名称：mbedtls_ssl_cookie_free
// 地址：0x2109e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_cookie_free(undefined4 param_1)

{
  mbedtls_md_free();
  mbedtls_platform_zeroize(param_1,0x14);
  return;
}
