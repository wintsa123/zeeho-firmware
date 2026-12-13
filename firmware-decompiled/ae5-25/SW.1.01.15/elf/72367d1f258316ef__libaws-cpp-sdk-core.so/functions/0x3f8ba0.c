// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
// 地址：0x3f8ba0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Crt::Http::UnmanagedConnection,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,
   aws_http_connection*&,
   aws_allocator*&>(std::_Sp_alloc_shared_tag<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
   >, aws_http_connection*&, aws_allocator*&) */

__shared_ptr<Aws::Crt::Http::UnmanagedConnection,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Crt::Http::UnmanagedConnection,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
          (__shared_ptr<Aws::Crt::Http::UnmanagedConnection,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3,type *param_4)

{
  aws_http_connection **ppaVar1;
  aws_allocator **ppaVar2;

  *(undefined4 *)this = 0;
  ppaVar1 = forward<aws_http_connection*&>(param_3);
  ppaVar2 = forward<aws_allocator*&>(param_4);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,ppaVar1,ppaVar2);
  _M_enable_shared_from_this_with<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::Http::UnmanagedConnection>
            (this,*(UnmanagedConnection **)this);
  return this;
}
