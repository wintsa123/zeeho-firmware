// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters&>
// 地址：0x300c0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters,
   std::allocator<Aws::Http::ServiceSpecificParameters>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters&>(std::allocator<Aws::Http::ServiceSpecificParameters>,
   Aws::Http::ServiceSpecificParameters&) */

_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters&>
          (_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  ServiceSpecificParameters *pSVar1;
  ServiceSpecificParameters *pSVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_003458d8;
  allocator<Aws::Http::ServiceSpecificParameters>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Http::ServiceSpecificParameters>::~allocator
            ((allocator<Aws::Http::ServiceSpecificParameters> *)aaStack_14);
  pSVar1 = (ServiceSpecificParameters *)_M_ptr(this);
  pSVar2 = forward<Aws::Http::ServiceSpecificParameters&>(param_3);
  allocator_traits<std::allocator<Aws::Http::ServiceSpecificParameters>>::
  construct<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
            (param_2,pSVar1,pSVar2);
  return this;
}
