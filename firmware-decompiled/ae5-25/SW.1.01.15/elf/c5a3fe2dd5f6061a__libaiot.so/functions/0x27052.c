// 功能：按字节填充内存（memset）。
// 名称：mbedtls_ssl_session_init
// 地址：0x27052
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_session_init(void *param_1)

{
  memset(param_1,0,0x74);
  return;
}
