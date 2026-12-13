// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x9f880
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::pair<char const*, std::__cxx11::string > >::~allocator() */

allocator<std::pair<char_const*,std::__cxx11::string>> * __thiscall
std::allocator<std::pair<char_const*,std::__cxx11::string>>::~allocator
          (allocator<std::pair<char_const*,std::__cxx11::string>> *this)

{
  __gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::~new_allocator
            ((new_allocator<std::pair<char_const*,std::__cxx11::string>> *)this);
  return this;
}
