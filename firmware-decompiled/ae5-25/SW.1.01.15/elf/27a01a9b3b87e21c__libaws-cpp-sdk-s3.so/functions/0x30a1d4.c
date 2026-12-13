// 功能：析构 PutBucketAccelerateConfigurationRequest 对象。
// 名称：~PutBucketAccelerateConfigurationRequest
// 地址：0x30a1d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketAccelerateConfigurationRequest::~PutBucketAccelerateConfigurationRequest()
    */

PutBucketAccelerateConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketAccelerateConfigurationRequest::~PutBucketAccelerateConfigurationRequest
          (PutBucketAccelerateConfigurationRequest *this)

{
  ~PutBucketAccelerateConfigurationRequest(this);
  operator_delete(this);
  return this;
}
