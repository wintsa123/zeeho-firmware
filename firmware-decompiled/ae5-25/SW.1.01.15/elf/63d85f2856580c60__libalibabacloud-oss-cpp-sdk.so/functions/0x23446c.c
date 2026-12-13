// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,std::locale_const&,std::regex_constants::syntax_option_type&>
// 地址：0x23446c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> >,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>
   > >, std::locale const&,
   std::regex_constants::syntax_option_type&>(std::_Sp_alloc_shared_tag<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>
   > > >, std::locale const&, std::regex_constants::syntax_option_type&) */

__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2> *
__thiscall
std::__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2>
::
__shared_ptr<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,std::locale_const&,std::regex_constants::syntax_option_type&>
          (__shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2>
           *this,undefined4 param_2,type *param_3,type *param_4)

{
  locale *plVar1;
  syntax_option_type *psVar2;

  *(undefined4 *)this = 0;
  plVar1 = forward<std::locale_const&>(param_3);
  psVar2 = forward<std::regex_constants::syntax_option_type&>(param_4);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,std::locale_const&,std::regex_constants::syntax_option_type&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,plVar1,psVar2);
  _M_enable_shared_from_this_with<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::__detail::_NFA<std::__cxx11::regex_traits<char>>>
            ((_NFA *)this);
  return this;
}
