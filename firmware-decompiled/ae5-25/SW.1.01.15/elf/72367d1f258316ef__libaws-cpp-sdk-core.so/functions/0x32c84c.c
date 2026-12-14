// 功能：返回容器拷贝构造时应使用的分配器实例（allocator_traits 默认返回原分配器）
// 名称：select_on_container_copy_construction
// 地址：0x32c84c
// 组件：libaws-cpp-sdk-core.so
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
