// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x24971e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  _NFA *p_Var2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  p_Var2 = (_NFA *)_M_ptr(this);
  allocator_traits<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>>::
  destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>(paVar1,p_Var2);
  return;
}
