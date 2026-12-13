// 功能：构造 AES_CTR_Cipher_OpenSSL 对象。
// 名称：AES_CTR_Cipher_OpenSSL
// 地址：0x38e30c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::AES_CTR_Cipher_OpenSSL(Aws::Utils::CryptoBuffer
   const&, Aws::Utils::CryptoBuffer const&) */

AES_CTR_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::AES_CTR_Cipher_OpenSSL
          (AES_CTR_Cipher_OpenSSL *this,CryptoBuffer *param_1,CryptoBuffer *param_2)

{
  CryptoBuffer aCStack_1c [12];

  CryptoBuffer::CryptoBuffer(aCStack_1c,0);
  OpenSSLCipher::OpenSSLCipher((OpenSSLCipher *)this,param_1,param_2,aCStack_1c);
  CryptoBuffer::~CryptoBuffer(aCStack_1c);
  *(undefined ***)this = &PTR__AES_CTR_Cipher_OpenSSL_0065e5fc;
  InitCipher(this);
  return this;
}
