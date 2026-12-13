// 功能：析构 GetBucketStorageCapacityResult 对象。
// 名称：~GetBucketStorageCapacityResult
// 地址：0x19ce04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStorageCapacityResult::~GetBucketStorageCapacityResult() */

GetBucketStorageCapacityResult * __thiscall
AlibabaCloud::OSS::GetBucketStorageCapacityResult::~GetBucketStorageCapacityResult
          (GetBucketStorageCapacityResult *this)

{
  *(undefined ***)this = &PTR__GetBucketStorageCapacityResult_00272c6c;
  OssResult::~OssResult((OssResult *)this);
  return this;
}
