// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3d780c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::SSOBearerTokenProvider,
   std::allocator<Aws::Auth::SSOBearerTokenProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Auth::SSOBearerTokenProvider>)
    */

_Sp_counted_ptr_inplace<Aws::Auth::SSOBearerTokenProvider,std::allocator<Aws::Auth::SSOBearerTokenProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::SSOBearerTokenProvider,std::allocator<Aws::Auth::SSOBearerTokenProvider>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Auth::SSOBearerTokenProvider,std::allocator<Aws::Auth::SSOBearerTokenProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  SSOBearerTokenProvider *pSVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f568;
  allocator<Aws::Auth::SSOBearerTokenProvider>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Auth::SSOBearerTokenProvider>::~allocator
            ((allocator<Aws::Auth::SSOBearerTokenProvider> *)aaStack_14);
  pSVar1 = (SSOBearerTokenProvider *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Auth::SSOBearerTokenProvider>>::
  construct<Aws::Auth::SSOBearerTokenProvider>(param_2,pSVar1);
  return this;
}
