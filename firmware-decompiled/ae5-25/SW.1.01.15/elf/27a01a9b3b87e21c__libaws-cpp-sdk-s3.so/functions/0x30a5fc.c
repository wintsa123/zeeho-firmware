// 功能：析构 ListBucketMetricsConfigurationsRequest 对象。
// 名称：~ListBucketMetricsConfigurationsRequest
// 地址：0x30a5fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketMetricsConfigurationsRequest::~ListBucketMetricsConfigurationsRequest()
    */

ListBucketMetricsConfigurationsRequest * __thiscall
Aws::S3::Model::ListBucketMetricsConfigurationsRequest::~ListBucketMetricsConfigurationsRequest
          (ListBucketMetricsConfigurationsRequest *this)

{
  ~ListBucketMetricsConfigurationsRequest(this);
  operator_delete(this);
  return this;
}
