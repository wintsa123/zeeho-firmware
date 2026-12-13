// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：EVP_CIPHER_meth_get_set_asn1_params
// 地址：0x103a1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_CIPHER_meth_get_set_asn1_params(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
