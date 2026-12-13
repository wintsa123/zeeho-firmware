// 功能：析构 PutBucketCorsRequest 对象。
// 名称：~PutBucketCorsRequest
// 地址：0x309fb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketCorsRequest::~PutBucketCorsRequest() */

PutBucketCorsRequest * __thiscall
Aws::S3::Model::PutBucketCorsRequest::~PutBucketCorsRequest(PutBucketCorsRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketCorsRequest_00341d4c;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xf4));
  std::__cxx11::string::~string((string *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xb4));
  CORSConfiguration::~CORSConfiguration((CORSConfiguration *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
