// 功能：按字节填充内存（memset）。
// 名称：mbedtls_sha1_init
// 地址：0x1fbec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha1_init(void *param_1)

{
  memset(param_1,0,0x5c);
  return;
}
