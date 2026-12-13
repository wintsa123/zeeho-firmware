// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
// 地址：0x356db0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>
   Aws::MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const*&>(char const*, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const*&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
          (Aws *this,char *param_1,CryptoBuffer *param_2,CryptoBuffer **param_3)

{
  CryptoBuffer *pCVar1;
  allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> aaStack_14 [8];

  std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::allocator(aaStack_14);
  pCVar1 = std::forward<Aws::Utils::CryptoBuffer_const&>((type *)param_2);
  std::forward<Aws::Utils::CryptoBuffer_const*&>((type *)param_3);
  std::
  allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
            ((allocator *)this,(CryptoBuffer *)aaStack_14,(CryptoBuffer **)pCVar1);
  std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::~allocator(aaStack_14);
  return this;
}
