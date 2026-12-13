// 功能：功能未能确认；可见对 _M_get_map_allocator、deallocate 的调用。
// 名称：_M_deallocate_map
// 地址：0x232670
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::_M_deallocate_map(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**, unsigned int)
    */

void __thiscall
std::
_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_deallocate_map(_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                    *this,_StateSeq **param_1,uint param_2)

{
  allocator aaStack_c [4];

  _M_get_map_allocator();
  allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>>::
  deallocate(aaStack_c,param_1,param_2);
  allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>::~allocator
            ((allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*> *)aaStack_c);
  return;
}
