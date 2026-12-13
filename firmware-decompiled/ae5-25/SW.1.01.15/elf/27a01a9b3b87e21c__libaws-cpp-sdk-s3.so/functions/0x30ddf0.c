// 功能：_Invoker：调用所包装的可调用对象。
// 名称：_M_invoke<0u,1u,2u>
// 地址：0x30ddf0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::thread::_Invoker<std::tuple<void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> > > >::_M_invoke<0u, 1u,
   2u>(std::_Index_tuple<0u, 1u, 2u>) */

void std::thread::
     _Invoker<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>>
     ::_M_invoke<0u,1u,2u>(tuple *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;
  type *ptVar4;

  ptVar1 = move<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>&>
                     (param_1);
  ptVar2 = get<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
                     ((tuple *)ptVar1);
  ptVar1 = move<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>&>
                     (param_1);
  ptVar3 = get<1u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
                     ((tuple *)ptVar1);
  ptVar1 = move<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>&>
                     (param_1);
  ptVar4 = get<2u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
                     ((tuple *)ptVar1);
  __invoke<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
            ((_func_void_duration *)ptVar2,(DefaultAsyncS3ExpressIdentityProvider **)ptVar3,ptVar4);
  return;
}
