// 功能：返回 AES-CTR 密钥位数。
// 名称：GetKeyLengthBits
// 地址：0x38e49c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::GetKeyLengthBits() const */

undefined4 Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::GetKeyLengthBits(void)

{
  return KeyLengthBits;
}
