// 功能：复制指定字节数的内存（memcpy）。
// 名称：mbedtls_sha256_clone
// 地址：0x1f2ba
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha256_clone(void *param_1,void *param_2)

{
  memcpy(param_1,param_2,0x6c);
  return;
}
