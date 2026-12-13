// 功能：析构 GetBucketLocationResult 对象。
// 名称：~GetBucketLocationResult
// 地址：0x19d170
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLocationResult::~GetBucketLocationResult() */

GetBucketLocationResult * __thiscall
AlibabaCloud::OSS::GetBucketLocationResult::~GetBucketLocationResult(GetBucketLocationResult *this)

{
  ~GetBucketLocationResult(this);
  operator_delete(this);
  return this;
}
