// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x361fce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,
   std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  AES_KeyWrap_Cipher_OpenSSL *pAVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pAVar2 = (AES_KeyWrap_Cipher_OpenSSL *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>>::
  destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>(paVar1,pAVar2);
  return;
}
