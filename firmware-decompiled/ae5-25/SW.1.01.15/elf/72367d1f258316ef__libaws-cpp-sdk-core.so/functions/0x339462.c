// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x339462
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::pair<int const, std::__cxx11::string >
   >::new_allocator(__gnu_cxx::new_allocator<std::pair<int const, std::__cxx11::string > > const&)
    */

new_allocator *
__gnu_cxx::new_allocator<std::pair<int_const,std::__cxx11::string>>::new_allocator
          (new_allocator *param_1)

{
  return param_1;
}
