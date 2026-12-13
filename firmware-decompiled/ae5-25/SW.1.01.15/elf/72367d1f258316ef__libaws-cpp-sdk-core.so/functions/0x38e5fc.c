// 功能：构造 AES_GCM_Cipher_OpenSSL 对象。
// 名称：AES_GCM_Cipher_OpenSSL
// 地址：0x38e5fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::AES_GCM_Cipher_OpenSSL(Aws::Utils::CryptoBuffer
   const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&) */

AES_GCM_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::AES_GCM_Cipher_OpenSSL
          (AES_GCM_Cipher_OpenSSL *this,CryptoBuffer *param_1,CryptoBuffer *param_2,
          CryptoBuffer *param_3,CryptoBuffer *param_4)

{
  type *ptVar1;

  OpenSSLCipher::OpenSSLCipher((OpenSSLCipher *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__AES_GCM_Cipher_OpenSSL_0065e5cc;
  ptVar1 = std::move<Aws::Utils::CryptoBuffer_const&>(param_4);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x38),(CryptoBuffer *)ptVar1);
  InitCipher(this);
  return this;
}
