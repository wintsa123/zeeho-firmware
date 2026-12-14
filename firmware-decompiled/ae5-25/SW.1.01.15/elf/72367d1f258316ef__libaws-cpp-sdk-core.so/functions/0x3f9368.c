// 功能：为 UnmanagedConnection 的 inplace 控制块分配存储：通过 StlAllocator<_Sp_counted_ptr_inplace> 申请 1 个控制块并返回 __allocated_ptr 守卫。
// 名称：__allocate_guarded<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
// 地址：0x3f9368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, (__gnu_cxx::_Lock_policy)2> > >
   std::__allocate_guarded<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, (__gnu_cxx::_Lock_policy)2> >
   >(Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, (__gnu_cxx::_Lock_policy)2> >&) */

StlAllocator *
std::
__allocate_guarded<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
          (StlAllocator *param_1)

{
  _Sp_counted_ptr_inplace *p_Var1;
  StlAllocator *in_r1;

  p_Var1 = (_Sp_counted_ptr_inplace *)
           allocator_traits<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
           ::allocate(in_r1,1);
  __allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
  ::__allocated_ptr((__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
                     *)param_1,in_r1,p_Var1);
  return param_1;
}
