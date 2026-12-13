// 功能：读取并返回 param_1 偏移 0xa8 处的字段。
// 名称：SSL_CTX_get_options
// 地址：0x36660
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get_options(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}
