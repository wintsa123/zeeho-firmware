// 功能：功能未能确认；可见对 mbedtls_platform_zeroize 的调用。
// 名称：mbedtls_sha256_free
// 地址：0x1f2b0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha256_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  mbedtls_platform_zeroize(param_1,0x6c);
  return;
}
