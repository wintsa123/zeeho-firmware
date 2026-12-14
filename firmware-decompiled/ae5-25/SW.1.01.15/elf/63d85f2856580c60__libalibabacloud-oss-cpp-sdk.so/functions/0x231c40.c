// 功能：实现 allocate_shared<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detai…：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。
// 名称：allocate_shared<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,std::locale_const&,std::regex_constants::syntax_option_type&>
// 地址：0x231c40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >
   std::allocate_shared<std::__detail::_NFA<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >, std::locale const&,
   std::regex_constants::syntax_option_type&>(std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>
   > > const&, std::locale const&, std::regex_constants::syntax_option_type&) */

allocator *
std::
allocate_shared<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,std::locale_const&,std::regex_constants::syntax_option_type&>
          (allocator *param_1,locale *param_2,syntax_option_type *param_3)

{
  locale *plVar1;
  syntax_option_type *psVar2;
  type *in_r3;

  plVar1 = forward<std::locale_const&>((type *)param_3);
  psVar2 = forward<std::regex_constants::syntax_option_type&>(in_r3);
  shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::
  shared_ptr<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,std::locale_const&,std::regex_constants::syntax_option_type&>
            ((shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *)param_1,param_2,
             plVar1,psVar2);
  return param_1;
}
