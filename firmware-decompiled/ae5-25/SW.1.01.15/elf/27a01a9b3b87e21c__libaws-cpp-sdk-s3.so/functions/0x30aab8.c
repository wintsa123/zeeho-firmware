// 功能：析构 GetObjectRequest 对象。
// 名称：~GetObjectRequest
// 地址：0x30aab8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRequest::~GetObjectRequest() */

GetObjectRequest * __thiscall
Aws::S3::Model::GetObjectRequest::~GetObjectRequest(GetObjectRequest *this)

{
  *(int *)this = *(int *)(_FUN_0030ab9c + 0x30aac6 + FUN_0030ab9c) + 8;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x280));
  std::__cxx11::string::~string((string *)(this + 0x25c));
  std::__cxx11::string::~string((string *)(this + 0x230));
  std::__cxx11::string::~string((string *)(this + 0x214));
  std::__cxx11::string::~string((string *)(this + 0x1f8));
  std::__cxx11::string::~string((string *)(this + 0x1dc));
  std::__cxx11::string::~string((string *)(this + 0x1ac));
  std::__cxx11::string::~string((string *)(this + 400));
  std::__cxx11::string::~string((string *)(this + 0x174));
  std::__cxx11::string::~string((string *)(this + 0x158));
  std::__cxx11::string::~string((string *)(this + 0x13c));
  std::__cxx11::string::~string((string *)(this + 0x120));
  std::__cxx11::string::~string((string *)(this + 0x104));
  std::__cxx11::string::~string((string *)(this + 0xd4));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
