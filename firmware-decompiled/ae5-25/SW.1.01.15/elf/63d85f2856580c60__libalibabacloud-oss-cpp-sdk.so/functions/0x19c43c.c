// 功能：析构 SetObjectTaggingResult 对象。
// 名称：~SetObjectTaggingResult
// 地址：0x19c43c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectTaggingResult::~SetObjectTaggingResult() */

SetObjectTaggingResult * __thiscall
AlibabaCloud::OSS::SetObjectTaggingResult::~SetObjectTaggingResult(SetObjectTaggingResult *this)

{
  *(undefined ***)this = &PTR__SetObjectTaggingResult_00272adc;
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
