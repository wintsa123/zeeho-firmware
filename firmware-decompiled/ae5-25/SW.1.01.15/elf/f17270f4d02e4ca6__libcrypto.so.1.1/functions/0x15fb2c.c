// 功能：将 param_2 写入 param_1 偏移 0x5c 处的字段。
// 名称：X509_STORE_CTX_set_error_depth
// 地址：0x15fb2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_error_depth(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}
