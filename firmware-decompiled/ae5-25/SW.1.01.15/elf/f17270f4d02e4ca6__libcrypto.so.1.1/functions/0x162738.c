// 功能：将 param_2 写入 param_1 偏移 0x80 处的字段。
// 名称：X509_CRL_set_meth_data
// 地址：0x162738
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_CRL_set_meth_data(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}
