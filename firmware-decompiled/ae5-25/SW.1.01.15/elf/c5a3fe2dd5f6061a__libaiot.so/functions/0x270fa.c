// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x4c 处的操作。
// 名称：mbedtls_ssl_conf_ca_chain
// 地址：0x270fa
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_ca_chain(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  return;
}
