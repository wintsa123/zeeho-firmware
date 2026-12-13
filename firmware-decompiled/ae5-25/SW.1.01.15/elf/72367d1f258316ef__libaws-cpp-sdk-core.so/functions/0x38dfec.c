// 功能：构造 AES_CBC_Cipher_OpenSSL 对象。
// 名称：AES_CBC_Cipher_OpenSSL
// 地址：0x38dfec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL::AES_CBC_Cipher_OpenSSL(Aws::Utils::CryptoBuffer
   const&) */

AES_CBC_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL::AES_CBC_Cipher_OpenSSL
          (AES_CBC_Cipher_OpenSSL *this,CryptoBuffer *param_1)

{
  OpenSSLCipher::OpenSSLCipher((OpenSSLCipher *)this,param_1,BlockSizeBytes,false);
  *(undefined ***)this = &PTR__AES_CBC_Cipher_OpenSSL_0065e62c;
  InitCipher(this);
  return this;
}
