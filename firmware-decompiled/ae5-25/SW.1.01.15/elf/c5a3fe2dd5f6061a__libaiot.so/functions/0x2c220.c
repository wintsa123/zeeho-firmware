// 功能：实现 mbedtls_platform_zeroize：处理相关业务逻辑；操作全局量 DAT_000536d8，反编译提示：间接跳转在伪代码中表示为通过 DAT_000536d8 的调用。
// 名称：mbedtls_platform_zeroize
// 地址：0x2c220
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_platform_zeroize(undefined4 param_1,undefined4 param_2)

{
  (*DAT_000536d8)(param_1,0,param_2);
  return;
}
