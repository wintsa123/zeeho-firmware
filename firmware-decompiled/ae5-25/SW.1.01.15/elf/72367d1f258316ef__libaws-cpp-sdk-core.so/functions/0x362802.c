// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x362802
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::CRC32CImpl,
   std::allocator<Aws::Utils::Crypto::CRC32CImpl>, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::CRC32CImpl,std::allocator<Aws::Utils::Crypto::CRC32CImpl>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Utils::Crypto::CRC32CImpl,std::allocator<Aws::Utils::Crypto::CRC32CImpl>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  CRC32CImpl *pCVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pCVar2 = (CRC32CImpl *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32CImpl>>::
  destroy<Aws::Utils::Crypto::CRC32CImpl>(paVar1,pCVar2);
  return;
}
