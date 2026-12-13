// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// 名称：mbedtls_ssl_conf_rng
// 地址：0x270a4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_rng(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  return;
}
