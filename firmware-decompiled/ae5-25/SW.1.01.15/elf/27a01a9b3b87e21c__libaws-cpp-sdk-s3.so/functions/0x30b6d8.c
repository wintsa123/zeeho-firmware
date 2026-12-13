// 功能：析构 DeletePublicAccessBlockRequest 对象。
// 名称：~DeletePublicAccessBlockRequest
// 地址：0x30b6d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeletePublicAccessBlockRequest::~DeletePublicAccessBlockRequest() */

DeletePublicAccessBlockRequest * __thiscall
Aws::S3::Model::DeletePublicAccessBlockRequest::~DeletePublicAccessBlockRequest
          (DeletePublicAccessBlockRequest *this)

{
  *(undefined ***)this = &PTR__DeletePublicAccessBlockRequest_00343a20;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
