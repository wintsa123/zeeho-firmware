// 功能：析构 GetBucketStatResult 对象。
// 名称：~GetBucketStatResult
// 地址：0x19cee8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStatResult::~GetBucketStatResult() */

GetBucketStatResult * __thiscall
AlibabaCloud::OSS::GetBucketStatResult::~GetBucketStatResult(GetBucketStatResult *this)

{
  ~GetBucketStatResult(this);
  operator_delete(this);
  return this;
}
