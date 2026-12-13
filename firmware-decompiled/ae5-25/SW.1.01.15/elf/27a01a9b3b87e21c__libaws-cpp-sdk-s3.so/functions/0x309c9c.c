// 功能：析构 PutBucketMetricsConfigurationRequest 对象。
// 名称：~PutBucketMetricsConfigurationRequest
// 地址：0x309c9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketMetricsConfigurationRequest::~PutBucketMetricsConfigurationRequest() */

PutBucketMetricsConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketMetricsConfigurationRequest::~PutBucketMetricsConfigurationRequest
          (PutBucketMetricsConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketMetricsConfigurationRequest_00341974;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x1bc));
  std::__cxx11::string::~string((string *)(this + 0x1a0));
  MetricsConfiguration::~MetricsConfiguration((MetricsConfiguration *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
