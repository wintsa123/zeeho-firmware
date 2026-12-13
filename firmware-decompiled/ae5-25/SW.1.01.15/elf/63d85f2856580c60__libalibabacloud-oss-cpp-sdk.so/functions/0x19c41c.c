// 功能：析构 GetObjectTaggingResult 对象。
// 名称：~GetObjectTaggingResult
// 地址：0x19c41c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectTaggingResult::~GetObjectTaggingResult() */

GetObjectTaggingResult * __thiscall
AlibabaCloud::OSS::GetObjectTaggingResult::~GetObjectTaggingResult(GetObjectTaggingResult *this)

{
  ~GetObjectTaggingResult(this);
  operator_delete(this);
  return this;
}
