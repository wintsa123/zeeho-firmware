// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x36247e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,
   std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  Sha256HMACOpenSSLImpl *pSVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pSVar2 = (Sha256HMACOpenSSLImpl *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>>::
  destroy<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(paVar1,pSVar2);
  return;
}
