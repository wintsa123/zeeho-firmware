// 功能：析构 GetBucketCorsRequest 对象。
// 名称：~GetBucketCorsRequest
// 地址：0x30b50c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketCorsRequest::~GetBucketCorsRequest() */

GetBucketCorsRequest * __thiscall
Aws::S3::Model::GetBucketCorsRequest::~GetBucketCorsRequest(GetBucketCorsRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketCorsRequest_00343790;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
