// 功能：析构 SetBucketEncryptionRequest 对象。
// 名称：~SetBucketEncryptionRequest
// 地址：0x20ca54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketEncryptionRequest::~SetBucketEncryptionRequest() */

SetBucketEncryptionRequest * __thiscall
AlibabaCloud::OSS::SetBucketEncryptionRequest::~SetBucketEncryptionRequest
          (SetBucketEncryptionRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketEncryptionRequest_00274880;
  std::__cxx11::string::~string((string *)(this + 0x78));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
