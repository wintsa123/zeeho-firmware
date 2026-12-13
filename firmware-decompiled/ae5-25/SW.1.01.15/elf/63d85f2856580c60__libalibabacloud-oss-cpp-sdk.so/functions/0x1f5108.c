// 功能：构造 GetSymlinkResult 对象。
// 名称：GetSymlinkResult
// 地址：0x1f5108
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetSymlinkResult::GetSymlinkResult(std::__cxx11::string const&,
   std::__cxx11::string const&) */

GetSymlinkResult * __thiscall
AlibabaCloud::OSS::GetSymlinkResult::GetSymlinkResult
          (GetSymlinkResult *this,string *param_1,string *param_2)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__GetSymlinkResult_00272b2c;
  std::__cxx11::string::string((string *)(this + 0x38),param_1);
  std::__cxx11::string::string((string *)(this + 0x50),param_2);
  return this;
}
