// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xf3c 处的操作。
// 名称：SSL_set_recv_max_early_data
// 地址：0x37af0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_set_recv_max_early_data(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf3c) = param_2;
  return 1;
}
