// 功能：功能未能确认；可见对 __type___ 的调用。
// 名称：__invoke<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
// 地址：0x30dfbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> > >::type std::__invoke<void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> > >(void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*&&)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >&&) */

void std::
     __invoke<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
               (_func_void_duration *param_1,DefaultAsyncS3ExpressIdentityProvider **param_2,
               duration *param_3)

{
  _Aws__S3__DefaultAsyncS3ExpressIdentityProvider_____std__forward<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>_std__remove_reference<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>__type___
            (param_1);
  forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>((type *)param_2);
  forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>>((type *)param_3);
  __invoke_impl<void,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
            ();
  return;
}
