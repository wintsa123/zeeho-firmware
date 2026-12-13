// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
// 地址：0x301cdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
               (StlAllocator *param_1,aws_http_connection **param_2,aws_allocator **param_3)

{
  allocate_shared<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
            (param_1,param_2,param_3);
  return;
}
