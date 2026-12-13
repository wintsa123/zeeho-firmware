// 功能：构造 DefaultAsyncS3ExpressIdentityProvider 对象。
// 名称：DefaultAsyncS3ExpressIdentityProvider
// 地址：0x1c9c90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider::DefaultAsyncS3ExpressIdentityProvider(Aws::S3::S3Client
   const&, std::chrono::duration<long long, std::ratio<60ll, 1ll> >) */

DefaultAsyncS3ExpressIdentityProvider * __thiscall
Aws::S3::DefaultAsyncS3ExpressIdentityProvider::DefaultAsyncS3ExpressIdentityProvider
          (DefaultAsyncS3ExpressIdentityProvider *this,undefined4 param_1,undefined4 param_3,
          undefined4 param_4)

{
  Aws aAStack_10 [8];

  MakeShared<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,int_const&>
            (aAStack_10,"S3ExpressIdentityProvider",(int *)&DAT_00320fe0);
  DefaultAsyncS3ExpressIdentityProvider(this,param_1,aAStack_10,param_4,param_3,param_4);
  std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
  ~shared_ptr((shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
               *)aAStack_10);
  return this;
}
