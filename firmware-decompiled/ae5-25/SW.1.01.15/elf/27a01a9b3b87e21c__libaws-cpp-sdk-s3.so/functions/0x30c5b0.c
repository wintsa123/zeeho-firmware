// 功能：析构 DefaultS3ExpressIdentityProvider 对象。
// 名称：~DefaultS3ExpressIdentityProvider
// 地址：0x30c5b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultS3ExpressIdentityProvider::~DefaultS3ExpressIdentityProvider() */

DefaultS3ExpressIdentityProvider * __thiscall
Aws::S3::DefaultS3ExpressIdentityProvider::~DefaultS3ExpressIdentityProvider
          (DefaultS3ExpressIdentityProvider *this)

{
  ~DefaultS3ExpressIdentityProvider(this);
  operator_delete(this);
  return this;
}
