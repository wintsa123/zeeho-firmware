// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::S3::S3Client_const&>
// 地址：0x2fc294
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,
   std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::S3::S3Client
   const&>(std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>, Aws::S3::S3Client const&) */

_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::S3::S3Client_const&>
          (_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  DefaultS3ExpressIdentityProvider *pDVar1;
  S3Client *pSVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_003459b8;
  allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::~allocator
            ((allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *)aaStack_14);
  pDVar1 = (DefaultS3ExpressIdentityProvider *)_M_ptr(this);
  pSVar2 = forward<Aws::S3::S3Client_const&>(param_3);
  allocator_traits<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>>::
  construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
            (param_2,pDVar1,pSVar2);
  return this;
}
