// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x6c 处的操作。
// 名称：mbedtls_ssl_conf_handshake_timeout
// 地址：0x2708a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_handshake_timeout(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  *(undefined4 *)(param_1 + 0x70) = param_3;
  return;
}
