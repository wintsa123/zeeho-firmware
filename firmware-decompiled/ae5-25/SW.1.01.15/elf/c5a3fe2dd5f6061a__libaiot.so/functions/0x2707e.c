// 功能：功能未能确认。
// 名称：mbedtls_ssl_set_datagram_packing
// 地址：0x2707e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_set_datagram_packing(int param_1,int param_2)

{
  *(bool *)(param_1 + 0x8c) = param_2 == 0;
  return;
}
