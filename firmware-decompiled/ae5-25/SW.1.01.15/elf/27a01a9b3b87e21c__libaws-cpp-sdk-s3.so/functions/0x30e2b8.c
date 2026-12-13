// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
// 地址：0x30e2b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider*& std::__get_helper<1u,
   Aws::S3::DefaultAsyncS3ExpressIdentityProvider*, std::chrono::duration<long long,
   std::ratio<60ll, 1ll> > >(std::_Tuple_impl<1u, Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> > >&) */

DefaultAsyncS3ExpressIdentityProvider **
std::
__get_helper<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
          (_Tuple_impl *param_1)

{
  DefaultAsyncS3ExpressIdentityProvider **ppDVar1;

  ppDVar1 = (DefaultAsyncS3ExpressIdentityProvider **)
            _Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
            ::_M_head(param_1);
  return ppDVar1;
}
