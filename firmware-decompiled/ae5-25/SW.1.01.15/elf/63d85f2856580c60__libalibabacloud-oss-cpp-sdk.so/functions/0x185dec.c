// 功能：析构 GetBucketStatRequest 对象。
// 名称：~GetBucketStatRequest
// 地址：0x185dec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStatRequest::~GetBucketStatRequest() */

GetBucketStatRequest * __thiscall
AlibabaCloud::OSS::GetBucketStatRequest::~GetBucketStatRequest(GetBucketStatRequest *this)

{
  ~GetBucketStatRequest(this);
  operator_delete(this);
  return this;
}
