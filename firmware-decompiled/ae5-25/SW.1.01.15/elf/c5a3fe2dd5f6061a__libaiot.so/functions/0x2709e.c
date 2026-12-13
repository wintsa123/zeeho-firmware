// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x34 处的操作。
// 名称：mbedtls_ssl_conf_verify
// 地址：0x2709e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_verify(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  return;
}
