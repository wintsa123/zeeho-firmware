// 功能：功能未能确认。
// 名称：EVP_CIPHER_flags
// 地址：0x10c07c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong EVP_CIPHER_flags(EVP_CIPHER *cipher)

{
  return cipher->flags;
}
