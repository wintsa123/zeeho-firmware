// 功能：实现 mbedtls_ssl_set_datagram_packing：设置、写入或发送数据；读写参数对象字段。
// 名称：mbedtls_ssl_set_datagram_packing
// 地址：0x2707e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_set_datagram_packing(int param_1,int param_2)

{
  *(bool *)(param_1 + 0x8c) = param_2 == 0;
  return;
}
