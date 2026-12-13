// 功能：析构 CreateBucketRequest 对象。
// 名称：~CreateBucketRequest
// 地址：0x185798
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateBucketRequest::~CreateBucketRequest() */

CreateBucketRequest * __thiscall
AlibabaCloud::OSS::CreateBucketRequest::~CreateBucketRequest(CreateBucketRequest *this)

{
  *(undefined ***)this = &PTR__CreateBucketRequest_0027392c;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
