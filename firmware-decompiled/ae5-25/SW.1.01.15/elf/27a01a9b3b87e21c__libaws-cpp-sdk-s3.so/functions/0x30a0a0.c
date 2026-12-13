// 功能：析构 PutBucketAnalyticsConfigurationRequest 对象。
// 名称：~PutBucketAnalyticsConfigurationRequest
// 地址：0x30a0a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketAnalyticsConfigurationRequest::~PutBucketAnalyticsConfigurationRequest()
    */

PutBucketAnalyticsConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketAnalyticsConfigurationRequest::~PutBucketAnalyticsConfigurationRequest
          (PutBucketAnalyticsConfigurationRequest *this)

{
  ~PutBucketAnalyticsConfigurationRequest(this);
  operator_delete(this);
  return this;
}
