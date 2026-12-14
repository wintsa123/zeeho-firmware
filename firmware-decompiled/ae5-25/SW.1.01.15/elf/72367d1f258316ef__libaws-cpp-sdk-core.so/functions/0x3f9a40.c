// 功能：allocator_traits<StlAllocator<UnmanagedConnection>>::destroy：调用分配器 destroy 析构内嵌的 UnmanagedConnection 对象。
// 名称：_S_destroy<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,Aws::Crt::Http::UnmanagedConnection>
// 地址：0x3f9a40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.destroy)({parm#2}))
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
   >::_S_destroy<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,
   Aws::Crt::Http::UnmanagedConnection>(Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>&,
   Aws::Crt::Http::UnmanagedConnection*, int) */

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>>::
     _S_destroy<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,Aws::Crt::Http::UnmanagedConnection>
               (StlAllocator *param_1,UnmanagedConnection *param_2,int param_3)

{
  __gnu_cxx::new_allocator<Aws::Crt::Http::UnmanagedConnection>::
  destroy<Aws::Crt::Http::UnmanagedConnection>
            ((new_allocator<Aws::Crt::Http::UnmanagedConnection> *)param_1,param_2);
  return;
}
