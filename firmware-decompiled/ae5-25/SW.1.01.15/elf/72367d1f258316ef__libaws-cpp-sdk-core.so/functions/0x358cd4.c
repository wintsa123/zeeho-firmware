// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
// 地址：0x358cd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::shared_ptr<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer
   const&, Aws::Utils::CryptoBuffer
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> >,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer
   const&, Aws::Utils::CryptoBuffer const&) */

shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::
shared_ptr<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
          (shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *this,undefined4 param_2,
          type *param_3,type *param_4,type *param_5,type *param_6)

{
  CryptoBuffer *pCVar1;
  CryptoBuffer *pCVar2;
  CryptoBuffer *pCVar3;
  CryptoBuffer *pCVar4;

  pCVar1 = forward<Aws::Utils::CryptoBuffer_const&>(param_3);
  pCVar2 = forward<Aws::Utils::CryptoBuffer_const&>(param_4);
  pCVar3 = forward<Aws::Utils::CryptoBuffer_const&>(param_5);
  pCVar4 = forward<Aws::Utils::CryptoBuffer_const&>(param_6);
  __shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
            ((__shared_ptr<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,(__gnu_cxx::_Lock_policy)2> *)
             this,param_2,pCVar1,pCVar2,pCVar3,pCVar4);
  return this;
}
