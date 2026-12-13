// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Crt::Http::UnmanagedConnection>
// 地址：0x3f9a72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Http::UnmanagedConnection>::destroy<Aws::Crt::Http::UnmanagedConnection>(Aws::Crt::Http::UnmanagedConnection*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Http::UnmanagedConnection>::
destroy<Aws::Crt::Http::UnmanagedConnection>
          (new_allocator<Aws::Crt::Http::UnmanagedConnection> *this,UnmanagedConnection *param_1)

{
  Aws::Crt::Http::UnmanagedConnection::~UnmanagedConnection(param_1);
  return;
}
