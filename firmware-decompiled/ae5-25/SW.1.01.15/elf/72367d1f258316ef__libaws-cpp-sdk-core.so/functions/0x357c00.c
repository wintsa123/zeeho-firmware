// 功能：调用 std::allocate_shared 在共享控制块内为 Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL 就地构造实例并返回 shared_ptr，转发构造函数参数：Aws::Utils::CryptoBuffer&, Aws::Utils::CryptoBuffer&。
// 名称：allocate_shared<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
// 地址：0x357c00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>
   std::allocate_shared<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,
   std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>, Aws::Utils::CryptoBuffer&,
   Aws::Utils::CryptoBuffer&>(std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL> const&,
   Aws::Utils::CryptoBuffer&, Aws::Utils::CryptoBuffer&) */

allocator *
std::
allocate_shared<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
          (allocator *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3)

{
  CryptoBuffer *pCVar1;
  CryptoBuffer *pCVar2;
  type *in_r3;

  pCVar1 = forward<Aws::Utils::CryptoBuffer&>((type *)param_3);
  pCVar2 = forward<Aws::Utils::CryptoBuffer&>(in_r3);
  shared_ptr<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>::
  shared_ptr<std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
            ((shared_ptr<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL> *)param_1,param_2,pCVar1,pCVar2
            );
  return param_1;
}
