// 功能：析构 AbortBucketWormRequest 对象。
// 名称：~AbortBucketWormRequest
// 地址：0x1db1e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AbortBucketWormRequest::~AbortBucketWormRequest() */

AbortBucketWormRequest * __thiscall
AlibabaCloud::OSS::AbortBucketWormRequest::~AbortBucketWormRequest(AbortBucketWormRequest *this)

{
  ~AbortBucketWormRequest(this);
  operator_delete(this);
  return this;
}
