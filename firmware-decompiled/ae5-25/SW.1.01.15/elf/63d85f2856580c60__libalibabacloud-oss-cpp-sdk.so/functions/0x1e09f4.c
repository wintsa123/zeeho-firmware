// 功能：析构 DeleteBucketQosInfoRequest 对象。
// 名称：~DeleteBucketQosInfoRequest
// 地址：0x1e09f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketQosInfoRequest::~DeleteBucketQosInfoRequest() */

DeleteBucketQosInfoRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketQosInfoRequest::~DeleteBucketQosInfoRequest
          (DeleteBucketQosInfoRequest *this)

{
  *(undefined ***)this = &PTR__DeleteBucketQosInfoRequest_00273b24;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
