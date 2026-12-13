// 功能：将 param_2 写入 param_1 偏移 100 处的字段。
// 名称：X509_STORE_CTX_set_current_cert
// 地址：0x15fb34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_current_cert(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  return;
}
