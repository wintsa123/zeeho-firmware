// 功能：Aws::MakeShared 为 Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL 分配对象存储并转发构造参数（Aws::Utils::CryptoBuffer_const&, Aws::Utils::CryptoBuffer_const&, Aws::Utils::CryptoBuffer_const&, Aws::Utils::CryptoBuffer_const&）构造实例，返回 shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>。
// 名称：MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
// 地址：0x356df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>
   Aws::MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer
   const&>(char const*, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
          (Aws *this,char *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3,CryptoBuffer *param_4
          ,CryptoBuffer *param_5)

{
  CryptoBuffer *pCVar1;
  CryptoBuffer *pCVar2;
  CryptoBuffer *pCVar3;
  allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> aaStack_1c [8];

  std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::allocator(aaStack_1c);
  pCVar1 = std::forward<Aws::Utils::CryptoBuffer_const&>((type *)param_2);
  pCVar2 = std::forward<Aws::Utils::CryptoBuffer_const&>((type *)param_3);
  pCVar3 = std::forward<Aws::Utils::CryptoBuffer_const&>((type *)param_4);
  std::forward<Aws::Utils::CryptoBuffer_const&>((type *)param_5);
  std::
  allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
            ((allocator *)this,(CryptoBuffer *)aaStack_1c,pCVar1,pCVar2,pCVar3);
  std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::~allocator(aaStack_1c);
  return this;
}
