// 功能：调用 std::allocate_shared 在共享控制块内为 Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL 就地构造实例并返回 shared_ptr，转发构造函数参数：Aws::Utils::CryptoBuffer_const&, Aws::Utils::CryptoBuffer_const*&。
// 名称：allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
// 地址：0x357cf2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>
   std::allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,
   std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const*&>(std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>
   const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const*&) */

allocator *
std::
allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
          (allocator *param_1,CryptoBuffer *param_2,CryptoBuffer **param_3)

{
  CryptoBuffer *pCVar1;
  CryptoBuffer **ppCVar2;
  type *in_r3;

  pCVar1 = forward<Aws::Utils::CryptoBuffer_const&>((type *)param_3);
  ppCVar2 = forward<Aws::Utils::CryptoBuffer_const*&>(in_r3);
  shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::
  shared_ptr<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
            ((shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *)param_1,param_2,pCVar1,
             ppCVar2);
  return param_1;
}
