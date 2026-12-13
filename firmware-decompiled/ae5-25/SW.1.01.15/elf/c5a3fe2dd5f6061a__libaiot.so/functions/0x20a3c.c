// 功能：将调用转交给 mbedtls_internal_sha1_process，不传入参数。
// 名称：mbedtls_sha1_process
// 地址：0x20a3c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha1_process(void)

{
  mbedtls_internal_sha1_process();
  return;
}
