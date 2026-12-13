// 功能：通过过程链接表转发对 std::_Deque_base::_M_get_Tp_allocator 的调用。
// 名称：_M_get_Tp_allocator
// 地址：0x169a5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_get_Tp_allocator
          (_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
           *this)

{
  _M_get_Tp_allocator(this);
  return;
}
