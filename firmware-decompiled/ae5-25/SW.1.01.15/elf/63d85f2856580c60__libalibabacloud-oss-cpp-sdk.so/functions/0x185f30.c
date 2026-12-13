// 功能：析构 GetObjectRequest 对象。
// 名称：~GetObjectRequest
// 地址：0x185f30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest() */

GetObjectRequest * __thiscall
AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest(GetObjectRequest *this)

{
  *(undefined ***)this = &PTR__GetObjectRequest_0027424c;
  std::__cxx11::string::~string((string *)(this + 300));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x104));
  std::__cxx11::string::~string((string *)(this + 0xec));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xe0));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xd4));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa4));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
