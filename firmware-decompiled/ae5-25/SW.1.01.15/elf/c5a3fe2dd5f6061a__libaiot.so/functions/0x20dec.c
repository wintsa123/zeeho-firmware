// 功能：按字节填充内存（memset）。
// 名称：mbedtls_ctr_drbg_init
// 地址：0x20dec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ctr_drbg_init(void *param_1)

{
  memset(param_1,0,0x140);
  return;
}
