// 功能：构造 GetBucketMetricsConfigurationResult 对象。
// 名称：GetBucketMetricsConfigurationResult
// 地址：0x2c7c2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketMetricsConfigurationResult::GetBucketMetricsConfigurationResult(Aws::S3::Model::GetBucketMetricsConfigurationResult&&)
    */

GetBucketMetricsConfigurationResult * __thiscall
Aws::S3::Model::GetBucketMetricsConfigurationResult::GetBucketMetricsConfigurationResult
          (GetBucketMetricsConfigurationResult *this,GetBucketMetricsConfigurationResult *param_1)

{
  MetricsConfiguration::MetricsConfiguration
            ((MetricsConfiguration *)this,(MetricsConfiguration *)param_1);
  std::__cxx11::string::string((string *)(this + 0xe0),(string *)(param_1 + 0xe0));
  return this;
}
