// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<int&>
// 地址：0x3d8bf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::StandardRetryStrategy,
   std::allocator<Aws::Client::StandardRetryStrategy>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<int&>(std::allocator<Aws::Client::StandardRetryStrategy>,
   int&) */

_Sp_counted_ptr_inplace<Aws::Client::StandardRetryStrategy,std::allocator<Aws::Client::StandardRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::StandardRetryStrategy,std::allocator<Aws::Client::StandardRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<int&>
          (_Sp_counted_ptr_inplace<Aws::Client::StandardRetryStrategy,std::allocator<Aws::Client::StandardRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  StandardRetryStrategy *pSVar1;
  int *piVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f46c;
  allocator<Aws::Client::StandardRetryStrategy>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Client::StandardRetryStrategy>::~allocator
            ((allocator<Aws::Client::StandardRetryStrategy> *)aaStack_14);
  pSVar1 = (StandardRetryStrategy *)_M_ptr(this);
  piVar2 = forward<int&>(param_3);
  allocator_traits<std::allocator<Aws::Client::StandardRetryStrategy>>::
  construct<Aws::Client::StandardRetryStrategy,int&>(param_2,pSVar1,piVar2);
  return this;
}
