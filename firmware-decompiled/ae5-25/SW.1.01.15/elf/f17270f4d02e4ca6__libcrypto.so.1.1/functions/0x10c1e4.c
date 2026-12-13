// 功能：读取并返回 param_1 偏移 0x50 处的字段。
// 名称：EVP_CIPHER_CTX_num
// 地址：0x10c1e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_CIPHER_CTX_num(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}
