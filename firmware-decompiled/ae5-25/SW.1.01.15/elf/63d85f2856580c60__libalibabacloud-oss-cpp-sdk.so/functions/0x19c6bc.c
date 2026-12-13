// 功能：析构 CopyObjectResult 对象。
// 名称：~CopyObjectResult
// 地址：0x19c6bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectResult::~CopyObjectResult() */

CopyObjectResult * __thiscall
AlibabaCloud::OSS::CopyObjectResult::~CopyObjectResult(CopyObjectResult *this)

{
  ~CopyObjectResult(this);
  operator_delete(this);
  return this;
}
