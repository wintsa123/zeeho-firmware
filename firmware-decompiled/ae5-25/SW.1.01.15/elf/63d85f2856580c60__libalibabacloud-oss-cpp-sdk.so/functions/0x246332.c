// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a<false,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
// 地址：0x246332
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >** std::__copy_move_backward_a<false,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >**>(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**) */

_StateSeq **
std::
__copy_move_backward_a<false,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
          (_StateSeq **param_1,_StateSeq **param_2,_StateSeq **param_3)

{
  _StateSeq **pp_Var1;

  pp_Var1 = __copy_move_backward<false,true,std::random_access_iterator_tag>::
            __copy_move_b<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
                      (param_1,param_2,param_3);
  return pp_Var1;
}
