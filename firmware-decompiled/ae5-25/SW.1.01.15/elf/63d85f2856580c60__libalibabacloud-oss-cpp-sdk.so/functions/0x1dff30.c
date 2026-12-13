// 功能：构造 CreateSymlinkResult 对象。
// 名称：CreateSymlinkResult
// 地址：0x1dff30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSymlinkResult::CreateSymlinkResult(std::__cxx11::string const&) */

CreateSymlinkResult * __thiscall
AlibabaCloud::OSS::CreateSymlinkResult::CreateSymlinkResult
          (CreateSymlinkResult *this,string *param_1)

{
  undefined4 uVar1;

  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__CreateSymlinkResult_00272b0c;
  uVar1 = std::__cxx11::string::c_str();
  FUN_0022a65c(this + 0x38,uVar1,uVar1,this + 0x38,param_1);
  return this;
}
