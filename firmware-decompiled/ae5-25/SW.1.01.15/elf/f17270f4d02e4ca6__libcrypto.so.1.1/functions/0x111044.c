// 功能：将 param_2 写入 param_1 偏移 0x78 处的字段。
// 名称：EVP_PKEY_meth_set_public_check
// 地址：0x111044
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_public_check(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}
