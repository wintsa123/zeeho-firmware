// 功能：析构 GetBucketStorageCapacityResult 对象。
// 名称：~GetBucketStorageCapacityResult
// 地址：0x19ce38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStorageCapacityResult::~GetBucketStorageCapacityResult() */

GetBucketStorageCapacityResult * __thiscall
AlibabaCloud::OSS::GetBucketStorageCapacityResult::~GetBucketStorageCapacityResult
          (GetBucketStorageCapacityResult *this)

{
  ~GetBucketStorageCapacityResult(this);
  operator_delete(this);
  return this;
}
