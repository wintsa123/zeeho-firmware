// 功能：读取并返回 param_1 偏移 0x4b0 处的字段。
// 名称：SSL_get_verify_callback
// 地址：0x33b34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_verify_callback(int param_1,X509_STORE_CTX *param_2)

{
  return *(int *)(param_1 + 0x4b0);
}
