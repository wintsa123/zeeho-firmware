// 功能：功能未能确认；可见将 param_1 写入 DAT_000536a4 的操作。
// 名称：mbedtls_platform_set_calloc_free
// 地址：0x236c0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_platform_set_calloc_free(undefined4 param_1,undefined4 param_2)

{
  DAT_000536a4 = param_1;
  DAT_000536a8 = param_2;
  return 0;
}
