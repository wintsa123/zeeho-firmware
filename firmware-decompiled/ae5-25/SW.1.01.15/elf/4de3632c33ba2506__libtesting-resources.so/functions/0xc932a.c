// 功能：allocator_traits<allocator<string>>::select_on_container_copy_construction：在输出地址构造默认分配器并返回其指针。
// 名称：select_on_container_copy_construction
// 地址：0xc932a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__cxx11::string >
   >::select_on_container_copy_construction(std::allocator<std::__cxx11::string > const&) */

allocator *
std::allocator_traits<std::allocator<std::__cxx11::string>>::select_on_container_copy_construction
          (allocator *param_1)

{
  allocator<std::__cxx11::string>::allocator(param_1);
  return param_1;
}
