// 功能：析构 BucketLifecycleConfiguration 对象。
// 名称：~BucketLifecycleConfiguration
// 地址：0x2b5918
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketLifecycleConfiguration::~BucketLifecycleConfiguration() */

BucketLifecycleConfiguration * __thiscall
Aws::S3::Model::BucketLifecycleConfiguration::~BucketLifecycleConfiguration
          (BucketLifecycleConfiguration *this)

{
  std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::~vector
            ((vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *)
             this);
  return this;
}
