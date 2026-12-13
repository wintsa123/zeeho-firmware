// 功能：_Deque_iterator：执行递减操作。
// 名称：operator--
// 地址：0x2354a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >*>::TEMPNAMEPLACEHOLDERVALUE() */

_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
* __thiscall
std::
_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
::operator--(_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
             *this)

{
  if (*(int *)this == *(int *)(this + 4)) {
    _M_set_node(this,(_StateSeq **)(*(int *)(this + 0xc) + -4));
    *(undefined4 *)this = *(undefined4 *)(this + 8);
  }
  *(int *)this = *(int *)this + -0xc;
  return this;
}
