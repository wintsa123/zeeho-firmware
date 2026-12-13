// 功能：将 param_2 写入 param_1 偏移 0x68 处的字段。
// 名称：mbedtls_ssl_conf_read_timeout
// 地址：0x270c2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_read_timeout(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}
