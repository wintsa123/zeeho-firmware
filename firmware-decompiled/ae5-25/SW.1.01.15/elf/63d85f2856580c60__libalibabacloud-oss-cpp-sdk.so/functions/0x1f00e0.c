// 功能：析构 GetBucketWormRequest 对象。
// 名称：~GetBucketWormRequest
// 地址：0x1f00e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWormRequest::~GetBucketWormRequest() */

GetBucketWormRequest * __thiscall
AlibabaCloud::OSS::GetBucketWormRequest::~GetBucketWormRequest(GetBucketWormRequest *this)

{
  ~GetBucketWormRequest(this);
  operator_delete(this);
  return this;
}
