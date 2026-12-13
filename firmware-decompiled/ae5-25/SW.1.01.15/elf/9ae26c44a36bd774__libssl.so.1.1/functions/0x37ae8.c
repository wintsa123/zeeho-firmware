// 功能：读取并返回 param_1 偏移 0x220 处的字段。
// 名称：SSL_CTX_get_recv_max_early_data
// 地址：0x37ae8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get_recv_max_early_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0x220);
}
