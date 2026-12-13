// 功能：析构 OssBucketRequest 对象。
// 名称：~OssBucketRequest
// 地址：0x17af00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssBucketRequest::~OssBucketRequest() */

OssBucketRequest * __thiscall
AlibabaCloud::OSS::OssBucketRequest::~OssBucketRequest(OssBucketRequest *this)

{
  *(undefined ***)this = &PTR__OssBucketRequest_00273010;
  OssRequest::~OssRequest((OssRequest *)this);
  return this;
}
