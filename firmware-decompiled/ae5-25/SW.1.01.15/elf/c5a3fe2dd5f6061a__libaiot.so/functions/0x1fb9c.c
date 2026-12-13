// 功能：将调用转交给 mbedtls_sha256_finish_ret，不传入参数。
// 名称：mbedtls_sha256_finish
// 地址：0x1fb9c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha256_finish(void)

{
  mbedtls_sha256_finish_ret();
  return;
}
