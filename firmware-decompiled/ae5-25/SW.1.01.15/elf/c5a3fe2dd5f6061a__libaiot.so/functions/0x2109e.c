// 功能：实现 mbedtls_ssl_cookie_free：清理、释放相关资源或注销对象；调用 mbedtls_md_free、mbedtls_platform_zeroize。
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
