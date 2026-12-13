// 功能：析构 GetSymlinkResult 对象。
// 名称：~GetSymlinkResult
// 地址：0x19c604
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetSymlinkResult::~GetSymlinkResult() */

GetSymlinkResult * __thiscall
AlibabaCloud::OSS::GetSymlinkResult::~GetSymlinkResult(GetSymlinkResult *this)

{
  *(undefined ***)this = &PTR__GetSymlinkResult_00272b2c;
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
