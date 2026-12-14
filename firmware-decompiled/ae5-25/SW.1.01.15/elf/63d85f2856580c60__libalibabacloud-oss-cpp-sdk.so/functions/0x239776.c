// 功能：实现 _M_allocate_node：初始化、分配或创建对象并建立所需关联；调用 __deque_buf_size、allocate。
// 名称：_M_allocate_node
// 地址：0x239776
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::_M_allocate_node() */

undefined4 __thiscall
std::
_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_allocate_node(_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                   *this)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = __deque_buf_size(0xc);
  uVar2 = allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
          ::allocate((allocator *)this,uVar1);
  return uVar2;
}
