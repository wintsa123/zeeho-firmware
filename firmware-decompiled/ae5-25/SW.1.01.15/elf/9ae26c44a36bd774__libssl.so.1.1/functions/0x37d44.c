// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xf68 处的操作。
// 名称：SSL_set_allow_early_data_cb
// 地址：0x37d44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_allow_early_data_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xf68) = param_2;
  *(undefined4 *)(param_1 + 0xf6c) = param_3;
  return;
}
