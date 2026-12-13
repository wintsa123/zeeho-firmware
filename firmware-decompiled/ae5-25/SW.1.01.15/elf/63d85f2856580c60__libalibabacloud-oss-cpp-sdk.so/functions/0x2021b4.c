// 功能：析构 ListObjectsV2Request 对象。
// 名称：~ListObjectsV2Request
// 地址：0x2021b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsV2Request::~ListObjectsV2Request() */

ListObjectsV2Request * __thiscall
AlibabaCloud::OSS::ListObjectsV2Request::~ListObjectsV2Request(ListObjectsV2Request *this)

{
  *(undefined ***)this = &PTR__ListObjectsV2Request_0027454c;
  std::__cxx11::string::~string((string *)(this + 0xec));
  std::__cxx11::string::~string((string *)(this + 0xd0));
  std::__cxx11::string::~string((string *)(this + 0xac));
  std::__cxx11::string::~string((string *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
