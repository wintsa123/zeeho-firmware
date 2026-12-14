// 功能：为 UnmanagedConnection 调用 allocate_shared：用 StlAllocator 分配 shared_ptr 控制块并转发 aws_http_connection* 与 allocator 构造对象。
// 名称：allocate_shared<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
// 地址：0x3f79a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Crt::Http::UnmanagedConnection>
   std::allocate_shared<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, aws_http_connection*&,
   aws_allocator*&>(Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection> const&,
   aws_http_connection*&, aws_allocator*&) */

StlAllocator *
std::
allocate_shared<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
          (StlAllocator *param_1,aws_http_connection **param_2,aws_allocator **param_3)

{
  aws_http_connection **ppaVar1;
  aws_allocator **ppaVar2;
  type *in_r3;

  ppaVar1 = forward<aws_http_connection*&>((type *)param_3);
  ppaVar2 = forward<aws_allocator*&>(in_r3);
  shared_ptr<Aws::Crt::Http::UnmanagedConnection>::
  shared_ptr<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
            ((shared_ptr<Aws::Crt::Http::UnmanagedConnection> *)param_1,param_2,ppaVar1,ppaVar2);
  return param_1;
}
