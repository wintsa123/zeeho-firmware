// 功能：析构 DeleteObjectsRequest 对象。
// 名称：~DeleteObjectsRequest
// 地址：0x30b748
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectsRequest::~DeleteObjectsRequest() */

DeleteObjectsRequest * __thiscall
Aws::S3::Model::DeleteObjectsRequest::~DeleteObjectsRequest(DeleteObjectsRequest *this)

{
  *(undefined ***)this = &PTR__DeleteObjectsRequest_00343ac4;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xfc));
  std::__cxx11::string::~string((string *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xb4));
  Delete::~Delete((Delete *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
