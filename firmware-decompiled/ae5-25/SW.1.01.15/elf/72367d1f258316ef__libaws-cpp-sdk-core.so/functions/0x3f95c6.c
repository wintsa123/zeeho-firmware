// 功能：构造 __allocated_ptr 对象。
// 名称：__allocated_ptr
// 地址：0x3f95c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, (__gnu_cxx::_Lock_policy)2> >
   >::__allocated_ptr(Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, (__gnu_cxx::_Lock_policy)2> >&,
   std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, (__gnu_cxx::_Lock_policy)2>*) */

__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
* __thiscall
std::
__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
::__allocated_ptr(__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
                  *this,StlAllocator *param_1,_Sp_counted_ptr_inplace *param_2)

{
  StlAllocator *pSVar1;

  pSVar1 = __addressof<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
                     (param_1);
  *(StlAllocator **)this = pSVar1;
  *(_Sp_counted_ptr_inplace **)(this + 4) = param_2;
  return this;
}
