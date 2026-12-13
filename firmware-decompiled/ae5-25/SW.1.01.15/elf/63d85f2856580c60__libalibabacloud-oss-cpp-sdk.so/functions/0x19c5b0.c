// 功能：析构 RestoreObjectResult 对象。
// 名称：~RestoreObjectResult
// 地址：0x19c5b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectResult::~RestoreObjectResult() */

RestoreObjectResult * __thiscall
AlibabaCloud::OSS::RestoreObjectResult::~RestoreObjectResult(RestoreObjectResult *this)

{
  *(undefined ***)this = &PTR__RestoreObjectResult_00272b1c;
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
