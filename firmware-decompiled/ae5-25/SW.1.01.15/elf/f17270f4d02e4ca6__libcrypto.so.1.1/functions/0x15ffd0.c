// 功能：将 param_2 写入 param_1 偏移 0x18 处的字段。
// 名称：X509_STORE_CTX_set_verify
// 地址：0x15ffd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_verify(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}
