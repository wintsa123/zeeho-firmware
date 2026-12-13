// 功能：通过过程链接表转发对 std::allocator_traits::select_on_container_copy_construction 的调用。
// 名称：select_on_container_copy_construction
// 地址：0x30decc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator_traits<Aws::Crt::StlAllocator<char>>::select_on_container_copy_construction
          (allocator_traits<Aws::Crt::StlAllocator<char>> *this,StlAllocator *param_1)

{
  select_on_container_copy_construction(this,param_1);
  return;
}
