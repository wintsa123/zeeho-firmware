// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Utils::CryptoBuffer_const&>
// 地址：0x35c8d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,
   std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Utils::CryptoBuffer
   const&>(std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>, Aws::Utils::CryptoBuffer
   const&) */

_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::Utils::CryptoBuffer_const&>
          (_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  AES_KeyWrap_Cipher_OpenSSL *pAVar1;
  CryptoBuffer *pCVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dd40;
  allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::~allocator
            ((allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL> *)aaStack_14);
  pAVar1 = (AES_KeyWrap_Cipher_OpenSSL *)_M_ptr(this);
  pCVar2 = forward<Aws::Utils::CryptoBuffer_const&>(param_3);
  allocator_traits<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>>::
  construct<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&>
            (param_2,pAVar1,pCVar2);
  return this;
}
