// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
// 地址：0x3f9888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Http::UnmanagedConnection>::construct<Aws::Crt::Http::UnmanagedConnection,
   aws_http_connection*&, aws_allocator*&>(Aws::Crt::Http::UnmanagedConnection*,
   aws_http_connection*&, aws_allocator*&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Http::UnmanagedConnection>::
construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
          (new_allocator<Aws::Crt::Http::UnmanagedConnection> *this,UnmanagedConnection *param_1,
          aws_http_connection **param_2,aws_allocator **param_3)

{
  aws_http_connection **ppaVar1;
  aws_allocator **ppaVar2;
  UnmanagedConnection *this_00;
  aws_http_connection *paVar3;
  aws_allocator *paVar4;

  ppaVar1 = std::forward<aws_http_connection*&>((type *)param_2);
  paVar3 = *ppaVar1;
  ppaVar2 = std::forward<aws_allocator*&>((type *)param_3);
  paVar4 = *ppaVar2;
  this_00 = operator_new(0x18,param_1);
  Aws::Crt::Http::UnmanagedConnection::UnmanagedConnection(this_00,paVar3,paVar4);
  return;
}
