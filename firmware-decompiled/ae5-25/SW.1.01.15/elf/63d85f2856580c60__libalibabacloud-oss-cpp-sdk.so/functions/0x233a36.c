// 功能：实现 _M_get_map_allocator：查询、读取或获取所需数据；调用 _M_get_Tp_allocator、allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>。
// 名称：_M_get_map_allocator
// 地址：0x233a36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::_M_get_map_allocator() const */

allocator *
std::
_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_get_map_allocator(void)

{
  allocator *in_r0;
  _Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
  *in_r1;

  _M_get_Tp_allocator(in_r1);
  allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>::
  allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>(in_r0);
  return in_r0;
}
