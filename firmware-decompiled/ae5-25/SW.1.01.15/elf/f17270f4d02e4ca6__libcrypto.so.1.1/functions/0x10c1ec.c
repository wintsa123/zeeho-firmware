// 功能：功能未能确认。
// 名称：EVP_CIPHER_key_length
// 地址：0x10c1ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_key_length(EVP_CIPHER *cipher)

{
  return cipher->key_len;
}
