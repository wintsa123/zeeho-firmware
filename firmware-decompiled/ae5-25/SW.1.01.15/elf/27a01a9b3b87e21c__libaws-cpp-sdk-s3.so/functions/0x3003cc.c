// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3003cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,
   std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::S3::Endpoint::S3EndpointProvider>)
    */

_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  S3EndpointProvider *pSVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00345910;
  allocator<Aws::S3::Endpoint::S3EndpointProvider>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::S3::Endpoint::S3EndpointProvider>::~allocator
            ((allocator<Aws::S3::Endpoint::S3EndpointProvider> *)aaStack_14);
  pSVar1 = (S3EndpointProvider *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>::
  construct<Aws::S3::Endpoint::S3EndpointProvider>(param_2,pSVar1);
  return this;
}
