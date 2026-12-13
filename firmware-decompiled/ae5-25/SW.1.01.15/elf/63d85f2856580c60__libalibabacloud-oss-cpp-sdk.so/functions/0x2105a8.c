// 功能：析构 SetBucketVersioningRequest 对象。
// 名称：~SetBucketVersioningRequest
// 地址：0x2105a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketVersioningRequest::~SetBucketVersioningRequest() */

SetBucketVersioningRequest * __thiscall
AlibabaCloud::OSS::SetBucketVersioningRequest::~SetBucketVersioningRequest
          (SetBucketVersioningRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketVersioningRequest_00274ab0;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
