// 功能：返回 AES KeyWrap 密码实现的密钥长度位数。
// 名称：GetKeyLengthBits
// 地址：0x3ad0c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::GetKeyLengthBits() const */

undefined4 Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::GetKeyLengthBits(void)

{
  return KeyLengthBits;
}
