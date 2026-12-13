// 功能：析构 ListObjectVersionsRequest 对象。
// 名称：~ListObjectVersionsRequest
// 地址：0x185550
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectVersionsRequest::~ListObjectVersionsRequest() */

ListObjectVersionsRequest * __thiscall
AlibabaCloud::OSS::ListObjectVersionsRequest::~ListObjectVersionsRequest
          (ListObjectVersionsRequest *this)

{
  *(undefined ***)this = &PTR__ListObjectVersionsRequest_002727b8;
  std::__cxx11::string::~string((string *)(this + 0xec));
  std::__cxx11::string::~string((string *)(this + 0xd0));
  std::__cxx11::string::~string((string *)(this + 0xb4));
  std::__cxx11::string::~string((string *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
