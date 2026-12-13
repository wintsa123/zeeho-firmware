// 功能：析构 GetBucketLifecycleRequest 对象。
// 名称：~GetBucketLifecycleRequest
// 地址：0x185d98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLifecycleRequest::~GetBucketLifecycleRequest() */

GetBucketLifecycleRequest * __thiscall
AlibabaCloud::OSS::GetBucketLifecycleRequest::~GetBucketLifecycleRequest
          (GetBucketLifecycleRequest *this)

{
  ~GetBucketLifecycleRequest(this);
  operator_delete(this);
  return this;
}
