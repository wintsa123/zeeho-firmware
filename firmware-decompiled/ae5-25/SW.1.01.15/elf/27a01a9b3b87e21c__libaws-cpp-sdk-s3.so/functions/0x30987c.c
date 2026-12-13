// 功能：析构 PutBucketWebsiteRequest 对象。
// 名称：~PutBucketWebsiteRequest
// 地址：0x30987c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketWebsiteRequest::~PutBucketWebsiteRequest() */

PutBucketWebsiteRequest * __thiscall
Aws::S3::Model::PutBucketWebsiteRequest::~PutBucketWebsiteRequest(PutBucketWebsiteRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketWebsiteRequest_00341458;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x15c));
  std::__cxx11::string::~string((string *)(this + 0x140));
  WebsiteConfiguration::~WebsiteConfiguration((WebsiteConfiguration *)(this + 0xc4));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
