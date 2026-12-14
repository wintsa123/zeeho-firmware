// 功能：实现 _M_deallocate_node：处理相关业务逻辑；调用 __deque_buf_size、deallocate。
// 名称：_M_deallocate_node
// 地址：0x233a10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::_M_deallocate_node(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >*) */

void __thiscall
std::
_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_deallocate_node
          (_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
           *this,_StateSeq *param_1)

{
  uint uVar1;

  uVar1 = __deque_buf_size(0xc);
  allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>::
  deallocate((allocator *)this,param_1,uVar1);
  return;
}
