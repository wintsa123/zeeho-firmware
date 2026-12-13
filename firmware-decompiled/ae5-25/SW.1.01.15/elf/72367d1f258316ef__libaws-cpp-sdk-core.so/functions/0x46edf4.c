// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：aws_tls_connection_options_set_callbacks
// 地址：0x46edf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_connection_options_set_callbacks
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  return;
}
