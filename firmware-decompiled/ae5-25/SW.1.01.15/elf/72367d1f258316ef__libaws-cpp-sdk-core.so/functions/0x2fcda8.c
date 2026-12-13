// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
// 地址：0x2fcda8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Http::UnmanagedConnection>::
construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
          (new_allocator<Aws::Crt::Http::UnmanagedConnection> *this,UnmanagedConnection *param_1,
          aws_http_connection **param_2,aws_allocator **param_3)

{
  construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
            (this,param_1,param_2,param_3);
  return;
}
