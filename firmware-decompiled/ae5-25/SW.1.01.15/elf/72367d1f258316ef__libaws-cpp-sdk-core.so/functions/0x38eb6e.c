// 功能：构造 AES_KeyWrap_Cipher_OpenSSL 对象。
// 名称：AES_KeyWrap_Cipher_OpenSSL
// 地址：0x38eb6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::AES_KeyWrap_Cipher_OpenSSL(Aws::Utils::CryptoBuffer
   const&) */

AES_KeyWrap_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::AES_KeyWrap_Cipher_OpenSSL
          (AES_KeyWrap_Cipher_OpenSSL *this,CryptoBuffer *param_1)

{
  OpenSSLCipher::OpenSSLCipher((OpenSSLCipher *)this,param_1,0,false);
  *(undefined ***)this = &PTR__AES_KeyWrap_Cipher_OpenSSL_0065e59c;
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x38),0);
  InitCipher(this);
  return this;
}
