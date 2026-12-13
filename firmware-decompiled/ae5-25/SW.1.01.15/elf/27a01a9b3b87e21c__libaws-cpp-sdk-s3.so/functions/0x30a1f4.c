// 功能：析构 ListPartsRequest 对象。
// 名称：~ListPartsRequest
// 地址：0x30a1f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListPartsRequest::~ListPartsRequest() */

ListPartsRequest * __thiscall
Aws::S3::Model::ListPartsRequest::~ListPartsRequest(ListPartsRequest *this)

{
  *(undefined ***)this = &PTR__ListPartsRequest_00341fdc;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x160));
  std::__cxx11::string::~string((string *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 0x128));
  std::__cxx11::string::~string((string *)(this + 0x10c));
  std::__cxx11::string::~string((string *)(this + 0xf0));
  std::__cxx11::string::~string((string *)(this + 0xcc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
