// 功能：通过过程链接表转发对 mbedtls_cipher_reset 的调用。
// 名称：mbedtls_cipher_reset
// 地址：0x19ecc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_cipher_reset(void)

{
  mbedtls_cipher_reset();
  return;
}
