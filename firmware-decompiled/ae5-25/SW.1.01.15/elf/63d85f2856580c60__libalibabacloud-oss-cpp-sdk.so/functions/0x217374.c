// 功能：CopyObjectResult：设置 Etag。
// 名称：setEtag
// 地址：0x217374
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectResult::setEtag(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::CopyObjectResult::setEtag(CopyObjectResult *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x38),param_1);
  return;
}
