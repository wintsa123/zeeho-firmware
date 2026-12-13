// 功能：析构 DeleteBucketMetricsConfigurationRequest 对象。
// 名称：~DeleteBucketMetricsConfigurationRequest
// 地址：0x30bbdc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketMetricsConfigurationRequest::~DeleteBucketMetricsConfigurationRequest()
    */

DeleteBucketMetricsConfigurationRequest * __thiscall
Aws::S3::Model::DeleteBucketMetricsConfigurationRequest::~DeleteBucketMetricsConfigurationRequest
          (DeleteBucketMetricsConfigurationRequest *this)

{
  ~DeleteBucketMetricsConfigurationRequest(this);
  operator_delete(this);
  return this;
}
