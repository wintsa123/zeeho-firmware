// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
// 地址：0x23f9a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> >
   >::construct<std::__detail::_NFA<std::__cxx11::regex_traits<char> >, std::locale const&,
   std::regex_constants::syntax_option_type&>(std::__detail::_NFA<std::__cxx11::regex_traits<char>
   >*, std::locale const&, std::regex_constants::syntax_option_type&) */

void __thiscall
__gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::
construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
          (new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *this,_NFA *param_1,
          locale *param_2,syntax_option_type *param_3)

{
  locale *plVar1;
  undefined4 *puVar2;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var3;
  undefined4 uVar4;

  plVar1 = std::forward<std::locale_const&>((type *)param_2);
  puVar2 = (undefined4 *)std::forward<std::regex_constants::syntax_option_type&>((type *)param_3);
  uVar4 = *puVar2;
  p_Var3 = operator_new(0x2c,param_1);
  std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_NFA(p_Var3,plVar1,uVar4);
  return;
}
