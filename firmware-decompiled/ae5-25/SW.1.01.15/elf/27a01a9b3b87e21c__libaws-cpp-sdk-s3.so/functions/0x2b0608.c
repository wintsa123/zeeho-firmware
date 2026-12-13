// 功能：析构 S3EndpointProvider 对象。
// 名称：~S3EndpointProvider
// 地址：0x2b0608
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3EndpointProvider::~S3EndpointProvider() */

S3EndpointProvider * __thiscall
Aws::S3::Endpoint::S3EndpointProvider::~S3EndpointProvider(S3EndpointProvider *this)

{
  ~S3EndpointProvider(this);
  operator_delete(this);
  return this;
}
