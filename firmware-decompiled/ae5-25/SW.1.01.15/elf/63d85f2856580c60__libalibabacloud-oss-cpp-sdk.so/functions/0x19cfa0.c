// 功能：析构 GetBucketRefererResult 对象。
// 名称：~GetBucketRefererResult
// 地址：0x19cfa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketRefererResult::~GetBucketRefererResult() */

GetBucketRefererResult * __thiscall
AlibabaCloud::OSS::GetBucketRefererResult::~GetBucketRefererResult(GetBucketRefererResult *this)

{
  ~GetBucketRefererResult(this);
  operator_delete(this);
  return this;
}
