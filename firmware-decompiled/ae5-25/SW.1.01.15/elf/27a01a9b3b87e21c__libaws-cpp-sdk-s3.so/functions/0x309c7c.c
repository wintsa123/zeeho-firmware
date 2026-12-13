// 功能：析构 PutBucketNotificationConfigurationRequest 对象。
// 名称：~PutBucketNotificationConfigurationRequest
// 地址：0x309c7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketNotificationConfigurationRequest::~PutBucketNotificationConfigurationRequest()
    */

PutBucketNotificationConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketNotificationConfigurationRequest::
~PutBucketNotificationConfigurationRequest(PutBucketNotificationConfigurationRequest *this)

{
  ~PutBucketNotificationConfigurationRequest(this);
  operator_delete(this);
  return this;
}
