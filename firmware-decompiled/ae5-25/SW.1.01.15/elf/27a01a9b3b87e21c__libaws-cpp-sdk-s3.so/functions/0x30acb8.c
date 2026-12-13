// 功能：析构 GetObjectAttributesRequest 对象。
// 名称：~GetObjectAttributesRequest
// 地址：0x30acb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesRequest::~GetObjectAttributesRequest() */

GetObjectAttributesRequest * __thiscall
Aws::S3::Model::GetObjectAttributesRequest::~GetObjectAttributesRequest
          (GetObjectAttributesRequest *this)

{
  *(undefined ***)this = &PTR__GetObjectAttributesRequest_00342c08;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x170));
  std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>::
  ~vector((vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
           *)(this + 0x160));
  std::__cxx11::string::~string((string *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 0x120));
  std::__cxx11::string::~string((string *)(this + 0x104));
  std::__cxx11::string::~string((string *)(this + 0xe8));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
