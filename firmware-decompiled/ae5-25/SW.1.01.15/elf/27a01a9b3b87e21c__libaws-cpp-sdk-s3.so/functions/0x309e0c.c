// 功能：析构 PutBucketLifecycleConfigurationRequest 对象。
// 名称：~PutBucketLifecycleConfigurationRequest
// 地址：0x309e0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketLifecycleConfigurationRequest::~PutBucketLifecycleConfigurationRequest()
    */

PutBucketLifecycleConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketLifecycleConfigurationRequest::~PutBucketLifecycleConfigurationRequest
          (PutBucketLifecycleConfigurationRequest *this)

{
  ~PutBucketLifecycleConfigurationRequest(this);
  operator_delete(this);
  return this;
}
