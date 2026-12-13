// 功能：构造 GetBucketMetricsConfigurationRequest 对象。
// 名称：GetBucketMetricsConfigurationRequest
// 地址：0x1e4d00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketMetricsConfigurationRequest::GetBucketMetricsConfigurationRequest() */

GetBucketMetricsConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketMetricsConfigurationRequest::GetBucketMetricsConfigurationRequest
          (GetBucketMetricsConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetBucketMetricsConfigurationRequest_00343314;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetBucketMetricsConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetBucketMetricsConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (GetBucketMetricsConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xd8));
  this[0xf0] = (GetBucketMetricsConfigurationRequest)0x0;
  return this;
}
