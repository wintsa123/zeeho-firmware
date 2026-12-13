// 功能：功能未能确认；可见对 mbedtls_x509_crt_free、mbedtls_free 的调用。
// 名称：mbedtls_ssl_session_free
// 地址：0x27784
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_session_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    mbedtls_x509_crt_free();
    mbedtls_free(*(void **)(param_1 + 0x5c));
  }
  mbedtls_free(*(void **)(param_1 + 100));
  mbedtls_platform_zeroize(param_1,0x74);
  return;
}
