// 功能：析构 ExtendBucketWormRequest 对象。
// 名称：~ExtendBucketWormRequest
// 地址：0x1e6208
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ExtendBucketWormRequest::~ExtendBucketWormRequest() */

ExtendBucketWormRequest * __thiscall
AlibabaCloud::OSS::ExtendBucketWormRequest::~ExtendBucketWormRequest(ExtendBucketWormRequest *this)

{
  *(undefined ***)this = &PTR__ExtendBucketWormRequest_00273cac;
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
