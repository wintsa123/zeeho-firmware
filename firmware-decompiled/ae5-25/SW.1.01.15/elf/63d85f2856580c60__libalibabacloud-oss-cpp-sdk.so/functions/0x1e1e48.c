// 功能：析构 DeleteObjectTaggingRequest 对象。
// 名称：~DeleteObjectTaggingRequest
// 地址：0x1e1e48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectTaggingRequest::~DeleteObjectTaggingRequest() */

DeleteObjectTaggingRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectTaggingRequest::~DeleteObjectTaggingRequest
          (DeleteObjectTaggingRequest *this)

{
  *(undefined ***)this = &PTR__DeleteObjectTaggingRequest_00273c04;
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
