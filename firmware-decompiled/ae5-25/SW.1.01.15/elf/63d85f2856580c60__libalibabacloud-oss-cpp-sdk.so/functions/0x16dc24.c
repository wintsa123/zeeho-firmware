// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
// 地址：0x16dc24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_StateSeq **
std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
__copy_move_b<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
          (_StateSeq **param_1,_StateSeq **param_2,_StateSeq **param_3)

{
  _StateSeq **pp_Var1;

  pp_Var1 = __copy_move_b<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
                      (param_1,param_2,param_3);
  return pp_Var1;
}
