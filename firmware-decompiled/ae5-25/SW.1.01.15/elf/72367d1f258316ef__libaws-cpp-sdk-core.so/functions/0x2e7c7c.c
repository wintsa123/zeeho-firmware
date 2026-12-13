// 功能：通过过程链接表转发对 std::allocator_traits::allocate 的调用。
// 名称：allocate
// 地址：0x2e7c7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::allocate
               (StlAllocator *param_1,uint param_2)

{
  allocate(param_1,param_2);
  return;
}
