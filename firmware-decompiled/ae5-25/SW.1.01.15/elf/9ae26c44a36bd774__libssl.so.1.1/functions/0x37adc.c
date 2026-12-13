// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x220 处的操作。
// 名称：SSL_CTX_set_recv_max_early_data
// 地址：0x37adc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_set_recv_max_early_data(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x220) = param_2;
  return 1;
}
