// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：SerializePayload[abi:cxx11]
// 地址：0x1f8828
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketAnalyticsConfigurationsRequest::SerializePayload[abi:cxx11]() const */

ListBucketAnalyticsConfigurationsRequest * __thiscall
Aws::S3::Model::ListBucketAnalyticsConfigurationsRequest::SerializePayload_abi_cxx11_
          (ListBucketAnalyticsConfigurationsRequest *this)

{
  std::__cxx11::string::string((string *)this);
  return this;
}
