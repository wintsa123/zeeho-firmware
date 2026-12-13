// 功能：读取并返回 param_1 偏移 0x2c 处的字段。
// 名称：X509_STORE_get_cert_crl
// 地址：0x15c00c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_STORE_get_cert_crl(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}
