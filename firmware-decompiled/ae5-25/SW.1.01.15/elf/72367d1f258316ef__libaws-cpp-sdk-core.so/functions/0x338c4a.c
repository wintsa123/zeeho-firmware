// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x338c4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::pair<int const, std::__cxx11::string > >::~allocator() */

allocator<std::pair<int_const,std::__cxx11::string>> * __thiscall
std::allocator<std::pair<int_const,std::__cxx11::string>>::~allocator
          (allocator<std::pair<int_const,std::__cxx11::string>> *this)

{
  __gnu_cxx::new_allocator<std::pair<int_const,std::__cxx11::string>>::~new_allocator
            ((new_allocator<std::pair<int_const,std::__cxx11::string>> *)this);
  return this;
}
