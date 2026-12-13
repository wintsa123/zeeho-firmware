// 功能：构造 PutBucketWebsiteRequest 对象。
// 名称：PutBucketWebsiteRequest
// 地址：0x210c68
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketWebsiteRequest::PutBucketWebsiteRequest() */

PutBucketWebsiteRequest * __thiscall
Aws::S3::Model::PutBucketWebsiteRequest::PutBucketWebsiteRequest(PutBucketWebsiteRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketWebsiteRequest_00341458;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketWebsiteRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketWebsiteRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (PutBucketWebsiteRequest)0x0;
  WebsiteConfiguration::WebsiteConfiguration((WebsiteConfiguration *)(this + 0xc4));
  this[0x13c] = (PutBucketWebsiteRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x140));
  this[0x158] = (PutBucketWebsiteRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x15c));
  this[0x174] = (PutBucketWebsiteRequest)0x0;
  return this;
}
