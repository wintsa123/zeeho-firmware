// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xa4 处的操作。
// 名称：mbedtls_rsa_set_padding
// 地址：0x21940
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_rsa_set_padding(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  *(undefined4 *)(param_1 + 0xa8) = param_3;
  return;
}
