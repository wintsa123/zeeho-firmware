// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator
// 地址：0x1c2b9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
               (allocator *param_1)

{
  allocator(param_1);
  return;
}
