// 功能：析构 GetBucketLifecycleResult 对象。
// 名称：~GetBucketLifecycleResult
// 地址：0x19cf44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLifecycleResult::~GetBucketLifecycleResult() */

GetBucketLifecycleResult * __thiscall
AlibabaCloud::OSS::GetBucketLifecycleResult::~GetBucketLifecycleResult
          (GetBucketLifecycleResult *this)

{
  ~GetBucketLifecycleResult(this);
  operator_delete(this);
  return this;
}
