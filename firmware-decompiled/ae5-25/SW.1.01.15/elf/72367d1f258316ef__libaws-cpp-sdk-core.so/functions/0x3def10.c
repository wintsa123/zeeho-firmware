// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x3def10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_Impl(Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, std::allocator<void> const&) */

allocator * __thiscall
std::
_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_Impl(_Impl *this,undefined4 param_1,Deleter param_3)

{
  type *ptVar1;
  Deleter local_14 [4];
  undefined4 local_10;
  _Sp_ebo_helper<0,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true> *local_c;

  local_14[0] = param_3;
  local_10 = param_1;
  local_c = (_Sp_ebo_helper<0,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true> *)this;
  ptVar1 = move<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>&>(local_14);
  _Sp_ebo_helper<0,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true>::_Sp_ebo_helper
            (local_c,(Deleter *)ptVar1);
  _Sp_ebo_helper<1,std::allocator<void>,true>::_Sp_ebo_helper((allocator *)local_c);
  *(undefined4 *)local_c = local_10;
  return (allocator *)local_c;
}
