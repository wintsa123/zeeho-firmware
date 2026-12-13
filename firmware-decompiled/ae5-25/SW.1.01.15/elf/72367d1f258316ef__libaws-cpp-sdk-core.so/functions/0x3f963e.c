// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x3f963e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_Impl(Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>)
    */

_Impl * __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_Impl(_Impl *this,StlAllocator *param_2)

{
  _Sp_ebo_helper<0,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,false>::
  _Sp_ebo_helper((_Sp_ebo_helper<0,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,false>
                  *)this,param_2);
  return this;
}
