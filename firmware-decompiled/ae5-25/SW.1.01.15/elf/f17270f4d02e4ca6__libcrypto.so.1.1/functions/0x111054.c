// 功能：将 *(undefined4 *)(param_1 + 8) 写入 *param_2。
// 名称：EVP_PKEY_meth_get_init
// 地址：0x111054
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_get_init(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  return;
}
