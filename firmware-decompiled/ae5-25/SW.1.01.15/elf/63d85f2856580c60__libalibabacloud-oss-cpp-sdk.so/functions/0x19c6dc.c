// 功能：析构 AppendObjectResult 对象。
// 名称：~AppendObjectResult
// 地址：0x19c6dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectResult::~AppendObjectResult() */

AppendObjectResult * __thiscall
AlibabaCloud::OSS::AppendObjectResult::~AppendObjectResult(AppendObjectResult *this)

{
  *(undefined ***)this = &PTR__AppendObjectResult_00272b4c;
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
