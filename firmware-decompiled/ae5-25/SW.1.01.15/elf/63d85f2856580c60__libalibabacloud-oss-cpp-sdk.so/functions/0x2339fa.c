// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x2339fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   >::~new_allocator() */

new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>> * __thiscall
__gnu_cxx::new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>::~new_allocator
          (new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>> *this)

{
  return this;
}
