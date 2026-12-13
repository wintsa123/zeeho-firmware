// 功能：将 param_2 写入 param_1 偏移 0x224 处的字段。
// 名称：SSL_CTX_set_record_padding_callback
// 地址：0x35dec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_record_padding_callback(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x224) = param_2;
  return;
}
