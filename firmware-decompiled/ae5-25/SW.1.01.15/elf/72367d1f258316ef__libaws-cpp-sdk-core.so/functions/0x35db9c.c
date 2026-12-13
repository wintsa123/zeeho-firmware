// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x35db9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<DefaultSecureRandFactory, std::allocator<DefaultSecureRandFactory>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<DefaultSecureRandFactory>)
    */

_Sp_counted_ptr_inplace<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  DefaultSecureRandFactory *pDVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dbf0;
  allocator<DefaultSecureRandFactory>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<DefaultSecureRandFactory>::~allocator((allocator<DefaultSecureRandFactory> *)aaStack_14)
  ;
  pDVar1 = (DefaultSecureRandFactory *)_M_ptr(this);
  allocator_traits<std::allocator<DefaultSecureRandFactory>>::construct<DefaultSecureRandFactory>
            (param_2,pDVar1);
  return this;
}
