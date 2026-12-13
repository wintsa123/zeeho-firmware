// 功能：析构 GetObjectRetentionRequest 对象。
// 名称：~GetObjectRetentionRequest
// 地址：0x30aa34
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRetentionRequest::~GetObjectRetentionRequest() */

GetObjectRetentionRequest * __thiscall
Aws::S3::Model::GetObjectRetentionRequest::~GetObjectRetentionRequest
          (GetObjectRetentionRequest *this)

{
  *(int *)this = *(int *)(_FUN_0030aa90 + 0x30aa42 + FUN_0030aa90) + 8;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xfc));
  std::__cxx11::string::~string((string *)(this + 0xe0));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
