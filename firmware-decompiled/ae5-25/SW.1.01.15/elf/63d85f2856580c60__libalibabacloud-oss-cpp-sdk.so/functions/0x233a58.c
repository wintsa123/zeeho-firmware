// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x233a58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >*>::~allocator() */

allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*> * __thiscall
std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>::~allocator
          (allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*> *this)

{
  __gnu_cxx::new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>::
  ~new_allocator((new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*> *)this)
  ;
  return this;
}
