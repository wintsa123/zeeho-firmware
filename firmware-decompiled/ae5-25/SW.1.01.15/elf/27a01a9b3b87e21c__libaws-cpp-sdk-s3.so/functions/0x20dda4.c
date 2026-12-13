// 功能：构造 PutBucketMetricsConfigurationRequest 对象。
// 名称：PutBucketMetricsConfigurationRequest
// 地址：0x20dda4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketMetricsConfigurationRequest::PutBucketMetricsConfigurationRequest() */

PutBucketMetricsConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketMetricsConfigurationRequest::PutBucketMetricsConfigurationRequest
          (PutBucketMetricsConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketMetricsConfigurationRequest_00341974;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketMetricsConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketMetricsConfigurationRequest)0x0;
  MetricsConfiguration::MetricsConfiguration((MetricsConfiguration *)(this + 0xbc));
  this[0x19c] = (PutBucketMetricsConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1a0));
  this[0x1b8] = (PutBucketMetricsConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1bc));
  this[0x1d4] = (PutBucketMetricsConfigurationRequest)0x0;
  return this;
}
