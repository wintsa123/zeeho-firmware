// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x35da0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<DefaultAES_KeyWrapFactory,
   std::allocator<DefaultAES_KeyWrapFactory>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<DefaultAES_KeyWrapFactory>)
    */

_Sp_counted_ptr_inplace<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  DefaultAES_KeyWrapFactory *pDVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dc0c;
  allocator<DefaultAES_KeyWrapFactory>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<DefaultAES_KeyWrapFactory>::~allocator
            ((allocator<DefaultAES_KeyWrapFactory> *)aaStack_14);
  pDVar1 = (DefaultAES_KeyWrapFactory *)_M_ptr(this);
  allocator_traits<std::allocator<DefaultAES_KeyWrapFactory>>::construct<DefaultAES_KeyWrapFactory>
            (param_2,pDVar1);
  return this;
}
