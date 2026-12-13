// 功能：析构 CreateBucketConfiguration 对象。
// 名称：~CreateBucketConfiguration
// 地址：0x2b2e22
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketConfiguration::~CreateBucketConfiguration() */

CreateBucketConfiguration * __thiscall
Aws::S3::Model::CreateBucketConfiguration::~CreateBucketConfiguration
          (CreateBucketConfiguration *this)

{
  LocationInfo::~LocationInfo((LocationInfo *)(this + 8));
  return this;
}
