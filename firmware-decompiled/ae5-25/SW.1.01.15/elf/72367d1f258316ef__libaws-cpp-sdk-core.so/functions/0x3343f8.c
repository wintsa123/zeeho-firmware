// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<int,int>
// 地址：0x3343f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryStrategy,
   std::allocator<Aws::Client::DefaultRetryStrategy>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<int,
   int>(std::allocator<Aws::Client::DefaultRetryStrategy>, int&&, int&&) */

_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<int,int>
          (_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4)

{
  DefaultRetryStrategy *pDVar1;
  int *piVar2;
  int *piVar3;
  allocator aaStack_14 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065d3a0;
  allocator<Aws::Client::DefaultRetryStrategy>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Client::DefaultRetryStrategy>::~allocator
            ((allocator<Aws::Client::DefaultRetryStrategy> *)aaStack_14);
  pDVar1 = (DefaultRetryStrategy *)_M_ptr(this);
  piVar2 = forward<int>(param_3);
  piVar3 = forward<int>(param_4);
  allocator_traits<std::allocator<Aws::Client::DefaultRetryStrategy>>::
  construct<Aws::Client::DefaultRetryStrategy,int,int>(param_2,pDVar1,piVar2,piVar3);
  return this;
}
