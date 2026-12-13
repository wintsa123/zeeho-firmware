// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x44 处的操作。
// 名称：mbedtls_ssl_set_timer_cb
// 地址：0x270c6
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_set_timer_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x4c) = param_4;
  FUN_000265c2(param_1,0);
  return;
}
