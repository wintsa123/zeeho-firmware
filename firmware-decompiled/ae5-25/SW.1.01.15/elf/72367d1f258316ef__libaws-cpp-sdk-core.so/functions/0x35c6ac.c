// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
// 地址：0x35c6ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,
   std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer
   const&>(std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>, Aws::Utils::CryptoBuffer
   const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&) */

_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
::
_Sp_counted_ptr_inplace<Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
          (_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4,type *param_5,type *param_6)

{
  AES_GCM_Cipher_OpenSSL *pAVar1;
  CryptoBuffer *pCVar2;
  CryptoBuffer *pCVar3;
  CryptoBuffer *pCVar4;
  CryptoBuffer *pCVar5;
  allocator aaStack_1c [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dd5c;
  allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::allocator(aaStack_1c);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_1c);
  allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::~allocator
            ((allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *)aaStack_1c);
  pAVar1 = (AES_GCM_Cipher_OpenSSL *)_M_ptr(this);
  pCVar2 = forward<Aws::Utils::CryptoBuffer_const&>(param_3);
  pCVar3 = forward<Aws::Utils::CryptoBuffer_const&>(param_4);
  pCVar4 = forward<Aws::Utils::CryptoBuffer_const&>(param_5);
  pCVar5 = forward<Aws::Utils::CryptoBuffer_const&>(param_6);
  allocator_traits<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>>::
  construct<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const&>
            (param_2,pAVar1,pCVar2,pCVar3,pCVar4,pCVar5);
  return this;
}
