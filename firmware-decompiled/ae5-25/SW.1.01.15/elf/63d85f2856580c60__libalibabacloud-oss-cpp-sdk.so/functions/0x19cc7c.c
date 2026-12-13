// 功能：析构 GetBucketQosInfoResult 对象。
// 名称：~GetBucketQosInfoResult
// 地址：0x19cc7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketQosInfoResult::~GetBucketQosInfoResult() */

GetBucketQosInfoResult * __thiscall
AlibabaCloud::OSS::GetBucketQosInfoResult::~GetBucketQosInfoResult(GetBucketQosInfoResult *this)

{
  ~GetBucketQosInfoResult(this);
  operator_delete(this);
  return this;
}
