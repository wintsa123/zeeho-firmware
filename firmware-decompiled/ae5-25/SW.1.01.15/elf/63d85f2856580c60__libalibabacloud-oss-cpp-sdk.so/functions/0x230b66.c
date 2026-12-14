// 功能：实现 _M_get_nfa：查询、读取或获取所需数据；调用 std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>&>、shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,void>，返回处理结果。
// 名称：_M_get_nfa
// 地址：0x230b66
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_get_nfa() */

shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const> *
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_get_nfa(void)

{
  shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const> *in_r0;
  type *ptVar1;
  int in_r1;

  ptVar1 = move<std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>&>
                     ((shared_ptr *)(in_r1 + 0xc4));
  shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const>::
  shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,void>(in_r0,(shared_ptr *)ptVar1)
  ;
  return in_r0;
}
