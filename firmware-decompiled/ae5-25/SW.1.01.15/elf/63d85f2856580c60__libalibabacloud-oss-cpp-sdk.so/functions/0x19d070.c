// 功能：析构 GetBucketLoggingResult 对象。
// 名称：~GetBucketLoggingResult
// 地址：0x19d070
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLoggingResult::~GetBucketLoggingResult() */

GetBucketLoggingResult * __thiscall
AlibabaCloud::OSS::GetBucketLoggingResult::~GetBucketLoggingResult(GetBucketLoggingResult *this)

{
  ~GetBucketLoggingResult(this);
  operator_delete(this);
  return this;
}
