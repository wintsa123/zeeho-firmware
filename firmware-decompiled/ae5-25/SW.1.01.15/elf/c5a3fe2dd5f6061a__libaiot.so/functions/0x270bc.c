// 功能：将 param_2 写入 param_1 偏移 0xbc 处的字段。
// 名称：mbedtls_ssl_set_mtu
// 地址：0x270bc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_set_mtu(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xbc) = param_2;
  return;
}
