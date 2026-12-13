// 功能：将 param_2 写入 param_1 偏移 0x1c 处的字段。
// 名称：mbedtls_ctr_drbg_set_reseed_interval
// 地址：0x20e1a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ctr_drbg_set_reseed_interval(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}
