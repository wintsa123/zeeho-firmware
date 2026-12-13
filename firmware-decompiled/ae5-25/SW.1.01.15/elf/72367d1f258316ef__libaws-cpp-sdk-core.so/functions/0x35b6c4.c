// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x35b6c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::MD5OpenSSLImpl,
   std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>)
    */

_Sp_counted_ptr_inplace<Aws::Utils::Crypto::MD5OpenSSLImpl,std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::MD5OpenSSLImpl,std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Utils::Crypto::MD5OpenSSLImpl,std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  MD5OpenSSLImpl *pMVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065de3c;
  allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::~allocator
            ((allocator<Aws::Utils::Crypto::MD5OpenSSLImpl> *)aaStack_14);
  pMVar1 = (MD5OpenSSLImpl *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>::
  construct<Aws::Utils::Crypto::MD5OpenSSLImpl>(param_2,pMVar1);
  return this;
}
