// 功能：将调用转交给 mbedtls_x509_crt_verify_with_profile，不传入参数。
// 名称：mbedtls_x509_crt_verify
// 地址：0x2d770
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_x509_crt_verify(void)

{
  mbedtls_x509_crt_verify_with_profile();
  return;
}
