// 功能：读取并返回 param_1 偏移 0x500 处的字段。
// 名称：SSL_client_version
// 地址：0x35908
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_client_version(int param_1)

{
  return *(undefined4 *)(param_1 + 0x500);
}
