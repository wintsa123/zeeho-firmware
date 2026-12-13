// 功能：将调用转交给 mbedtls_sha1_ret，不传入参数。
// 名称：mbedtls_sha1
// 地址：0x20bcc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha1(void)

{
  mbedtls_sha1_ret();
  return;
}
