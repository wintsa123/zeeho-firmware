// 功能：析构 GetObjectResult 对象。
// 名称：~GetObjectResult
// 地址：0x185530
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectResult::~GetObjectResult() */

GetObjectResult * __thiscall
AlibabaCloud::OSS::GetObjectResult::~GetObjectResult(GetObjectResult *this)

{
  ~GetObjectResult(this);
  operator_delete(this);
  return this;
}
