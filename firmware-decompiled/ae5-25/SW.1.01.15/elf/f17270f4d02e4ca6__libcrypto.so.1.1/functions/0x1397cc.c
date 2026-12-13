// 功能：读取并返回 param_1 偏移 0x38 处的字段。
// 名称：RSA_meth_get_multi_prime_keygen
// 地址：0x1397cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_meth_get_multi_prime_keygen(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}
