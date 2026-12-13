// 功能：功能未能确认；可见对 mbedtls_cipher_free、mbedtls_md_free 的调用。
// 名称：mbedtls_ssl_transform_free
// 地址：0x27690
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_transform_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  mbedtls_cipher_free(param_1 + 0x50);
  mbedtls_cipher_free(param_1 + 0x90);
  mbedtls_md_free(param_1 + 0x38);
  mbedtls_md_free(param_1 + 0x44);
  mbedtls_platform_zeroize(param_1,0xd0);
  return;
}
