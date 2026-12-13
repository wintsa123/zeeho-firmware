// 功能：构造 AES_GCM_Cipher_OpenSSL 对象。
// 名称：AES_GCM_Cipher_OpenSSL
// 地址：0x38e588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::AES_GCM_Cipher_OpenSSL(Aws::Utils::CryptoBuffer&&,
   Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&) */

AES_GCM_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::AES_GCM_Cipher_OpenSSL
          (AES_GCM_Cipher_OpenSSL *this,CryptoBuffer *param_1,CryptoBuffer *param_2,
          CryptoBuffer *param_3,CryptoBuffer *param_4)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>(param_1);
  ptVar2 = std::move<Aws::Utils::CryptoBuffer&>(param_2);
  ptVar3 = std::move<Aws::Utils::CryptoBuffer&>(param_3);
  OpenSSLCipher::OpenSSLCipher
            ((OpenSSLCipher *)this,(CryptoBuffer *)ptVar1,(CryptoBuffer *)ptVar2,
             (CryptoBuffer *)ptVar3);
  *(undefined ***)this = &PTR__AES_GCM_Cipher_OpenSSL_0065e5cc;
  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>(param_4);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x38),(CryptoBuffer *)ptVar1);
  InitCipher(this);
  return this;
}
