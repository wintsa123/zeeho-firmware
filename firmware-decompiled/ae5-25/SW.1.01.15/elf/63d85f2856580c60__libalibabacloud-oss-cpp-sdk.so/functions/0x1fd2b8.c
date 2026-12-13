// 功能：析构 ListMultipartUploadsRequest 对象。
// 名称：~ListMultipartUploadsRequest
// 地址：0x1fd2b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::~ListMultipartUploadsRequest() */

ListMultipartUploadsRequest * __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::~ListMultipartUploadsRequest
          (ListMultipartUploadsRequest *this)

{
  *(undefined ***)this = &PTR__ListMultipartUploadsRequest_002744dc;
  std::__cxx11::string::~string((string *)(this + 0xe4));
  std::__cxx11::string::~string((string *)(this + 200));
  std::__cxx11::string::~string((string *)(this + 0xac));
  std::__cxx11::string::~string((string *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
