// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x35cbfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<DefaultMD5Factory, std::allocator<DefaultMD5Factory>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<DefaultMD5Factory>) */

_Sp_counted_ptr_inplace<DefaultMD5Factory,std::allocator<DefaultMD5Factory>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<DefaultMD5Factory,std::allocator<DefaultMD5Factory>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<DefaultMD5Factory,std::allocator<DefaultMD5Factory>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  DefaultMD5Factory *pDVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dd08;
  allocator<DefaultMD5Factory>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<DefaultMD5Factory>::~allocator((allocator<DefaultMD5Factory> *)aaStack_14);
  pDVar1 = (DefaultMD5Factory *)_M_ptr(this);
  allocator_traits<std::allocator<DefaultMD5Factory>>::construct<DefaultMD5Factory>(param_2,pDVar1);
  return this;
}
