// 功能：deque：在末尾添加元素。
// 名称：push_back
// 地址：0x235408
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::push_back(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > const&) */

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::push_back(deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
            *this,_StateSeq *param_1)

{
  if (*(int *)(this + 0x18) == *(int *)(this + 0x20) + -0xc) {
    _M_push_back_aux<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>(this,param_1)
    ;
  }
  else {
    allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>::
    construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
              ((allocator *)this,*(_StateSeq **)(this + 0x18),param_1);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 0xc;
  }
  return;
}
