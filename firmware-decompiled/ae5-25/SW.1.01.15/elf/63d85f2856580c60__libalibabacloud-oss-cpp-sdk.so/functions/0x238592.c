// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
// 地址：0x238592
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   > >::construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   const&>(std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >&,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >*,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > const&) */

void std::
     allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>::
     construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
               (allocator *param_1,_StateSeq *param_2,_StateSeq *param_3)

{
  _StateSeq *p_Var1;

  p_Var1 = forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
                     ((type *)param_3);
  __gnu_cxx::new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>::
  construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
            ((new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>> *)param_1,
             param_2,p_Var1);
  return;
}
