// 功能：析构 PutObjectTaggingRequest 对象。
// 名称：~PutObjectTaggingRequest
// 地址：0x3093dc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectTaggingRequest::~PutObjectTaggingRequest() */

PutObjectTaggingRequest * __thiscall
Aws::S3::Model::PutObjectTaggingRequest::~PutObjectTaggingRequest(PutObjectTaggingRequest *this)

{
  *(undefined ***)this = &PTR__PutObjectTaggingRequest_00341084;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x134));
  std::__cxx11::string::~string((string *)(this + 0x110));
  Tagging::~Tagging((Tagging *)(this + 0xfc));
  std::__cxx11::string::~string((string *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
