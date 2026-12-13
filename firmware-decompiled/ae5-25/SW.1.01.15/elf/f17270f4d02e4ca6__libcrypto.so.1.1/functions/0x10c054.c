// 功能：功能未能确认。
// 名称：EVP_CIPHER_block_size
// 地址：0x10c054
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_block_size(EVP_CIPHER *cipher)

{
  return cipher->block_size;
}
