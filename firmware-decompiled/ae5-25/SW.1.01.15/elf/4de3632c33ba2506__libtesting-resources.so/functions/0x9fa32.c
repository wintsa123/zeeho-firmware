// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x9fa32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::pair<char const*, std::__cxx11::string > >::~new_allocator() */

new_allocator<std::pair<char_const*,std::__cxx11::string>> * __thiscall
__gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::~new_allocator
          (new_allocator<std::pair<char_const*,std::__cxx11::string>> *this)

{
  return this;
}
