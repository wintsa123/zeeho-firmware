// 功能：构造 GetSymlinkResult 对象。
// 名称：GetSymlinkResult
// 地址：0x195d48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetSymlinkResult::GetSymlinkResult(AlibabaCloud::OSS::GetSymlinkResult&&) */

GetSymlinkResult * __thiscall
AlibabaCloud::OSS::GetSymlinkResult::GetSymlinkResult
          (GetSymlinkResult *this,GetSymlinkResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__GetSymlinkResult_00272b2c;
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  return this;
}
