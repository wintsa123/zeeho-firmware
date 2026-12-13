// 功能：将 param_2 写入 param_1 偏移 0x14 处的字段。
// 名称：mbedtls_ctr_drbg_set_prediction_resistance
// 地址：0x20e12
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ctr_drbg_set_prediction_resistance(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}
