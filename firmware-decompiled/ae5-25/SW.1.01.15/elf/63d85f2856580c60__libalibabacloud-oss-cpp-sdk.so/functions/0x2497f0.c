// 功能：实现 _M_alloc：初始化、分配或创建对象并建立所需关联；调用 _Impl::_M_alloc、_S_get。
// 名称：_M_alloc
// 地址：0x2497f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,true>
          ::_S_get((_Sp_ebo_helper *)this);
  return uVar1;
}
