// 功能：析构 DeleteBucketCorsRequest 对象。
// 名称：~DeleteBucketCorsRequest
// 地址：0x185b18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketCorsRequest::~DeleteBucketCorsRequest() */

DeleteBucketCorsRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketCorsRequest::~DeleteBucketCorsRequest(DeleteBucketCorsRequest *this)

{
  *(undefined ***)this = &PTR__DeleteBucketCorsRequest_002739d4;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
