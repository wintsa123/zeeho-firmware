// 功能：析构 CreateSessionRequest 对象。
// 名称：~CreateSessionRequest
// 地址：0x30c458
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateSessionRequest::~CreateSessionRequest() */

CreateSessionRequest * __thiscall
Aws::S3::Model::CreateSessionRequest::~CreateSessionRequest(CreateSessionRequest *this)

{
  *(undefined ***)this = &PTR__CreateSessionRequest_00344880;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xa8));
  std::__cxx11::string::~string((string *)(this + 0x8c));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
