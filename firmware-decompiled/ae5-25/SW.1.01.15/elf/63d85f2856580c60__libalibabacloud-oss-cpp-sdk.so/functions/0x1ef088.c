// 功能：构造 GetBucketStorageCapacityResult 对象。
// 名称：GetBucketStorageCapacityResult
// 地址：0x1ef088
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStorageCapacityResult::GetBucketStorageCapacityResult() */

GetBucketStorageCapacityResult * __thiscall
AlibabaCloud::OSS::GetBucketStorageCapacityResult::GetBucketStorageCapacityResult
          (GetBucketStorageCapacityResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketStorageCapacityResult_00272c6c;
  *(undefined8 *)(this + 0x20) = 0xff;
  return this;
}
