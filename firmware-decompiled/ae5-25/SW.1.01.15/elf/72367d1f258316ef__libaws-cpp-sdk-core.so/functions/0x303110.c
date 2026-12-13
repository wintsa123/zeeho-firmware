// 功能：通过过程链接表转发对 std::allocator_traits::_S_construct 的调用。
// 名称：_S_construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
// 地址：0x303110
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>>::
     _S_construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
               (StlAllocator *param_1,UnmanagedConnection *param_2,aws_http_connection **param_3,
               aws_allocator **param_4)

{
  _S_construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
            (param_1,param_2,param_3,param_4);
  return;
}
