// 功能：读取并返回 param_1 偏移 0xf4 处的字段。
// 名称：SSL_CTX_get_verify_callback
// 地址：0x33b4c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_get_verify_callback(int param_1,X509_STORE_CTX *param_2)

{
  return *(int *)(param_1 + 0xf4);
}
