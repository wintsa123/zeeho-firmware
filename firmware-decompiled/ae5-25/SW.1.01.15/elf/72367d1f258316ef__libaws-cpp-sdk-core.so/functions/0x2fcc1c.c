// 功能：通过过程链接表转发对 std::allocator_traits::max_size 的调用。
// 名称：max_size
// 地址：0x2fcc1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
     ::max_size(allocator *param_1)

{
  max_size(param_1);
  return;
}
