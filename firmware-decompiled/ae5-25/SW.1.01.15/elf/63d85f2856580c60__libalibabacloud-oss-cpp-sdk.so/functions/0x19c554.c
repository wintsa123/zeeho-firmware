// 功能：析构 CreateSymlinkResult 对象。
// 名称：~CreateSymlinkResult
// 地址：0x19c554
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSymlinkResult::~CreateSymlinkResult() */

CreateSymlinkResult * __thiscall
AlibabaCloud::OSS::CreateSymlinkResult::~CreateSymlinkResult(CreateSymlinkResult *this)

{
  *(undefined ***)this = &PTR__CreateSymlinkResult_00272b0c;
  std::__cxx11::string::~string((string *)(this + 0x38));
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
