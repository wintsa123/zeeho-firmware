// 功能：析构 GetBucketMetricsConfigurationRequest 对象。
// 名称：~GetBucketMetricsConfigurationRequest
// 地址：0x30b240
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketMetricsConfigurationRequest::~GetBucketMetricsConfigurationRequest() */

GetBucketMetricsConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketMetricsConfigurationRequest::~GetBucketMetricsConfigurationRequest
          (GetBucketMetricsConfigurationRequest *this)

{
  ~GetBucketMetricsConfigurationRequest(this);
  operator_delete(this);
  return this;
}
