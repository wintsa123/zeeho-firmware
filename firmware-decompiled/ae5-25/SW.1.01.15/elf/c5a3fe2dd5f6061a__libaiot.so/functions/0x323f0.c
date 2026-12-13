// 功能：将调用转交给 mbedtls_sha512_update_ret，不传入参数。
// 名称：mbedtls_sha512_update
// 地址：0x323f0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha512_update(void)

{
  mbedtls_sha512_update_ret();
  return;
}
