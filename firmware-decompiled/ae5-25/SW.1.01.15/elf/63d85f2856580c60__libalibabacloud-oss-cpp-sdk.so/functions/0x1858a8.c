// 功能：析构 SetBucketWebsiteRequest 对象。
// 名称：~SetBucketWebsiteRequest
// 地址：0x1858a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketWebsiteRequest::~SetBucketWebsiteRequest() */

SetBucketWebsiteRequest * __thiscall
AlibabaCloud::OSS::SetBucketWebsiteRequest::~SetBucketWebsiteRequest(SetBucketWebsiteRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketWebsiteRequest_00274ae8;
  std::__cxx11::string::~string((string *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
