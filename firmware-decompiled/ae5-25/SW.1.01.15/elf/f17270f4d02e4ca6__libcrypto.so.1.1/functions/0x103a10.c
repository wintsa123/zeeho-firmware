// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：EVP_CIPHER_meth_get_init
// 地址：0x103a10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_CIPHER_meth_get_init(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
