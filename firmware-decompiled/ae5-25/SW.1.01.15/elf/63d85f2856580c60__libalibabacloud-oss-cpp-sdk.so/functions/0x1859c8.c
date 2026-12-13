// 功能：析构 SetBucketStorageCapacityRequest 对象。
// 名称：~SetBucketStorageCapacityRequest
// 地址：0x1859c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketStorageCapacityRequest::~SetBucketStorageCapacityRequest() */

SetBucketStorageCapacityRequest * __thiscall
AlibabaCloud::OSS::SetBucketStorageCapacityRequest::~SetBucketStorageCapacityRequest
          (SetBucketStorageCapacityRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketStorageCapacityRequest_00274a40;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
