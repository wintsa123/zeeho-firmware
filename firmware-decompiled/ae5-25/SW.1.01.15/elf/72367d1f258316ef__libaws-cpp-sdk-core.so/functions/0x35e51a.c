// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
// 地址：0x35e51a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>
   >::construct<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&>(std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>&,
   Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL*, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>>::
     construct<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
               (allocator *param_1,AES_CTR_Cipher_OpenSSL *param_2,CryptoBuffer *param_3,
               CryptoBuffer *param_4)

{
  CryptoBuffer *pCVar1;
  CryptoBuffer *pCVar2;

  pCVar1 = forward<Aws::Utils::CryptoBuffer_const&>((type *)param_3);
  pCVar2 = forward<Aws::Utils::CryptoBuffer_const&>((type *)param_4);
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>::
  construct<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
            ((new_allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL> *)param_1,param_2,pCVar1,
             pCVar2);
  return;
}
