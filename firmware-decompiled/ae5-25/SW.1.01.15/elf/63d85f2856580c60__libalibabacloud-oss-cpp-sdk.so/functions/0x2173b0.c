// 功能：CopyObjectResult：设置 VersionId。
// 名称：setVersionId
// 地址：0x2173b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectResult::setVersionId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CopyObjectResult::setVersionId(CopyObjectResult *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x20),param_1);
  return;
}
