// 功能：通过过程链接表转发对 mbedtls_sha1_free 的调用。
// 名称：mbedtls_sha1_free
// 地址：0x19b3c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha1_free(void)

{
  mbedtls_sha1_free();
  return;
}
