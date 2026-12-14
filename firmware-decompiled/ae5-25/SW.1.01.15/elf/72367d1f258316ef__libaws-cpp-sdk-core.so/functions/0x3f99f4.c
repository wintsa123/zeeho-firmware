// 功能：从 UnmanagedConnection 的 inplace 控制块取分配器：_M_alloc 返回 _Sp_ebo_helper<1,StlAllocator<UnmanagedConnection>>::_S_get。
// 名称：_M_alloc
// 地址：0x3f99f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,false>::
          _S_get((_Sp_ebo_helper *)this);
  return uVar1;
}
