// 功能：在控制块内嵌存储构造 UnmanagedConnection：将 aws_http_connection* 与 aws_allocator* 参数传给其构造函数。
// 名称：_S_construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
// 地址：0x3f9826
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__and_<std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
   >::__construct_helper<Aws::Crt::Http::UnmanagedConnection, aws_http_connection*&,
   aws_allocator*&>::type>::value, void>::type
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
   >::_S_construct<Aws::Crt::Http::UnmanagedConnection, aws_http_connection*&,
   aws_allocator*&>(Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>&,
   Aws::Crt::Http::UnmanagedConnection*, aws_http_connection*&, aws_allocator*&) */

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>>::
     _S_construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
               (StlAllocator *param_1,UnmanagedConnection *param_2,aws_http_connection **param_3,
               aws_allocator **param_4)

{
  aws_http_connection **ppaVar1;
  aws_allocator **ppaVar2;

  ppaVar1 = forward<aws_http_connection*&>((type *)param_3);
  ppaVar2 = forward<aws_allocator*&>((type *)param_4);
  __gnu_cxx::new_allocator<Aws::Crt::Http::UnmanagedConnection>::
  construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
            ((new_allocator<Aws::Crt::Http::UnmanagedConnection> *)param_1,param_2,ppaVar1,ppaVar2);
  return;
}
