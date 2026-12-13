// 功能：析构 DefaultS3ExpressIdentityProvider 对象。
// 名称：~DefaultS3ExpressIdentityProvider
// 地址：0x30c574
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultS3ExpressIdentityProvider::~DefaultS3ExpressIdentityProvider() */

DefaultS3ExpressIdentityProvider * __thiscall
Aws::S3::DefaultS3ExpressIdentityProvider::~DefaultS3ExpressIdentityProvider
          (DefaultS3ExpressIdentityProvider *this)

{
  *(undefined ***)this = &PTR_GetS3ExpressIdentity_00344b48;
  std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
  ~shared_ptr((shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
               *)(this + 0x38));
  S3ExpressIdentityProvider::~S3ExpressIdentityProvider((S3ExpressIdentityProvider *)this);
  return this;
}
