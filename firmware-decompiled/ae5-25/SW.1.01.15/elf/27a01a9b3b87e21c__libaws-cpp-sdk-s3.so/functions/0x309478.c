// 功能：析构 PutObjectRetentionRequest 对象。
// 名称：~PutObjectRetentionRequest
// 地址：0x309478
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRetentionRequest::~PutObjectRetentionRequest() */

PutObjectRetentionRequest * __thiscall
Aws::S3::Model::PutObjectRetentionRequest::~PutObjectRetentionRequest
          (PutObjectRetentionRequest *this)

{
  *(undefined ***)this = &PTR__PutObjectRetentionRequest_00341128;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x148));
  std::__cxx11::string::~string((string *)(this + 300));
  std::__cxx11::string::~string((string *)(this + 0x108));
  std::__cxx11::string::~string((string *)(this + 0xec));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
