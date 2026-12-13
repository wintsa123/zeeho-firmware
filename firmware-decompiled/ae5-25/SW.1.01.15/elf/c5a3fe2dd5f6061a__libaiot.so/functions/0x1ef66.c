// 功能：功能未能确认；可见对 mbedtls_free、mbedtls_platform_zeroize 的调用。
// 名称：mbedtls_asn1_free_named_data
// 地址：0x1ef66
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_asn1_free_named_data(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  mbedtls_free(*(void **)(param_1 + 8));
  mbedtls_free(*(void **)(param_1 + 0x14));
  mbedtls_platform_zeroize(param_1,0x20);
  return;
}
