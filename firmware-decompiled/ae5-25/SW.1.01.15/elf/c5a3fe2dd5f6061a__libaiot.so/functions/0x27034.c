// 功能：功能未能确认；可见对 mbedtls_sha256_starts_ret、mbedtls_sha512_starts_ret 的调用。
// 名称：mbedtls_ssl_reset_checksum
// 地址：0x27034
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_reset_checksum(int param_1)

{
  mbedtls_sha256_starts_ret(*(int *)(param_1 + 0x30) + 0xa0,0);
  mbedtls_sha512_starts_ret(*(int *)(param_1 + 0x30) + 0x110,1);
  return;
}
