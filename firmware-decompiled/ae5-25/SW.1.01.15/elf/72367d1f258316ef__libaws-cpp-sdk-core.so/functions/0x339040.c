// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x339040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::pair<int const, std::__cxx11::string > >::~new_allocator() */

new_allocator<std::pair<int_const,std::__cxx11::string>> * __thiscall
__gnu_cxx::new_allocator<std::pair<int_const,std::__cxx11::string>>::~new_allocator
          (new_allocator<std::pair<int_const,std::__cxx11::string>> *this)

{
  return this;
}
