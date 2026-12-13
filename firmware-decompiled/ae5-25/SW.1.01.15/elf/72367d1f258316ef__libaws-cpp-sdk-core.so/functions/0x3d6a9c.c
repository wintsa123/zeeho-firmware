// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3d6a9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::ProcessCredentialsProvider,
   std::allocator<Aws::Auth::ProcessCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Auth::ProcessCredentialsProvider>)
    */

_Sp_counted_ptr_inplace<Aws::Auth::ProcessCredentialsProvider,std::allocator<Aws::Auth::ProcessCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::ProcessCredentialsProvider,std::allocator<Aws::Auth::ProcessCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Auth::ProcessCredentialsProvider,std::allocator<Aws::Auth::ProcessCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  ProcessCredentialsProvider *pPVar1;
  int iVar2;
  allocator aaStack_14 [8];

  iVar2 = _FUN_003d6b00 + 0x3d6aac;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(int *)this = *(int *)(iVar2 + FUN_003d6b00) + 8;
  allocator<Aws::Auth::ProcessCredentialsProvider>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Auth::ProcessCredentialsProvider>::~allocator
            ((allocator<Aws::Auth::ProcessCredentialsProvider> *)aaStack_14);
  pPVar1 = (ProcessCredentialsProvider *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Auth::ProcessCredentialsProvider>>::
  construct<Aws::Auth::ProcessCredentialsProvider>(param_2,pPVar1);
  return this;
}
