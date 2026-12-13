// 功能：析构 AES_KeyWrap_Cipher_OpenSSL 对象。
// 名称：~AES_KeyWrap_Cipher_OpenSSL
// 地址：0x3e27c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::~AES_KeyWrap_Cipher_OpenSSL() */

AES_KeyWrap_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::~AES_KeyWrap_Cipher_OpenSSL
          (AES_KeyWrap_Cipher_OpenSSL *this)

{
  ~AES_KeyWrap_Cipher_OpenSSL(this);
  operator_delete(this);
  return this;
}
