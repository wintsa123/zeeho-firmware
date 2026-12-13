// 功能：析构 AES_GCM_Cipher_OpenSSL 对象。
// 名称：~AES_GCM_Cipher_OpenSSL
// 地址：0x3e27e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::~AES_GCM_Cipher_OpenSSL() */

AES_GCM_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::~AES_GCM_Cipher_OpenSSL(AES_GCM_Cipher_OpenSSL *this)

{
  *(undefined ***)this = &PTR__AES_GCM_Cipher_OpenSSL_0065e5cc;
  CryptoBuffer::~CryptoBuffer((CryptoBuffer *)(this + 0x38));
  OpenSSLCipher::~OpenSSLCipher((OpenSSLCipher *)this);
  return this;
}
