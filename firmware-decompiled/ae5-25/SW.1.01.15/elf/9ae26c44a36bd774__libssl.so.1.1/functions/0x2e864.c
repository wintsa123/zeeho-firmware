// 功能：读取并返回 param_1 偏移 0xa4 处的字段。
// 名称：SSL_CTX_get0_CA_list
// 地址：0x2e864
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get0_CA_list(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa4);
}
