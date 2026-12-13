// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Crt::Http::UnmanagedConnection>
// 地址：0x311748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>>::
     destroy<Aws::Crt::Http::UnmanagedConnection>
               (StlAllocator *param_1,UnmanagedConnection *param_2)

{
  destroy<Aws::Crt::Http::UnmanagedConnection>(param_1,param_2);
  return;
}
