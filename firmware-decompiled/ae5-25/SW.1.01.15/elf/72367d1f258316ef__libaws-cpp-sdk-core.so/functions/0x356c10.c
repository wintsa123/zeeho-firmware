// 功能：Aws::MakeShared 为 Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL 分配对象存储并转发构造参数（Aws::Utils::CryptoBuffer&, Aws::Utils::CryptoBuffer&）构造实例，返回 shared_ptr<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>。
// 名称：MakeShared<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
// 地址：0x356c10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>
   Aws::MakeShared<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL, Aws::Utils::CryptoBuffer&,
   Aws::Utils::CryptoBuffer&>(char const*, Aws::Utils::CryptoBuffer&, Aws::Utils::CryptoBuffer&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
          (Aws *this,char *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3)

{
  CryptoBuffer *pCVar1;
  allocator<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL> aaStack_14 [8];

  std::allocator<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>::allocator(aaStack_14);
  pCVar1 = std::forward<Aws::Utils::CryptoBuffer&>((type *)param_2);
  std::forward<Aws::Utils::CryptoBuffer&>((type *)param_3);
  std::
  allocate_shared<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
            ((allocator *)this,(CryptoBuffer *)aaStack_14,pCVar1);
  std::allocator<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>::~allocator(aaStack_14);
  return this;
}
