// 功能：通过过程链接表转发对 mbedtls_sha256_clone 的调用。
// 名称：mbedtls_sha256_clone
// 地址：0x197d4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha256_clone(void)

{
  mbedtls_sha256_clone();
  return;
}
