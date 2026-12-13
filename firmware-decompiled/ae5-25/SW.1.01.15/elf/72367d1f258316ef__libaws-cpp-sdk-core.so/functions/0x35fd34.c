// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
// 地址：0x35fd34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::construct<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer
   const*&>(Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL*, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const*&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::
construct<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
          (new_allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *this,
          AES_GCM_Cipher_OpenSSL *param_1,CryptoBuffer *param_2,CryptoBuffer **param_3)

{
  CryptoBuffer *pCVar1;
  CryptoBuffer **ppCVar2;
  AES_GCM_Cipher_OpenSSL *this_00;
  CryptoBuffer *pCVar3;

  pCVar1 = std::forward<Aws::Utils::CryptoBuffer_const&>((type *)param_2);
  ppCVar2 = std::forward<Aws::Utils::CryptoBuffer_const*&>((type *)param_3);
  pCVar3 = *ppCVar2;
  this_00 = operator_new(0x44,param_1);
  Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::AES_GCM_Cipher_OpenSSL(this_00,pCVar1,pCVar3);
  return;
}
