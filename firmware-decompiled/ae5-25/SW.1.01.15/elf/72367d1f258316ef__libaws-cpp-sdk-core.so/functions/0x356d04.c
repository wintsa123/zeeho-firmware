// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
// 地址：0x356d04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>
   Aws::MakeShared<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL, Aws::Utils::CryptoBuffer&,
   Aws::Utils::CryptoBuffer&>(char const*, Aws::Utils::CryptoBuffer&, Aws::Utils::CryptoBuffer&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
          (Aws *this,char *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3)

{
  CryptoBuffer *pCVar1;
  allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL> aaStack_14 [8];

  std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>::allocator(aaStack_14);
  pCVar1 = std::forward<Aws::Utils::CryptoBuffer&>((type *)param_2);
  std::forward<Aws::Utils::CryptoBuffer&>((type *)param_3);
  std::
  allocate_shared<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
            ((allocator *)this,(CryptoBuffer *)aaStack_14,pCVar1);
  std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>::~allocator(aaStack_14);
  return this;
}
