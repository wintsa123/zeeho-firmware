// 功能：deque：在末尾添加元素。
// 名称：push_back
// 地址：0x2338ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::push_back(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&&) */

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::push_back(deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
            *this,_StateSeq *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&>(param_1);
  emplace_back<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>(this,(_StateSeq *)ptVar1)
  ;
  return;
}
