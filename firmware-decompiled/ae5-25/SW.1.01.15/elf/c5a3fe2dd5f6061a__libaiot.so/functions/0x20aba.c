// 功能：将调用转交给 mbedtls_sha1_update_ret，不传入参数。
// 名称：mbedtls_sha1_update
// 地址：0x20aba
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha1_update(void)

{
  mbedtls_sha1_update_ret();
  return;
}
