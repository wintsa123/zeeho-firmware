// 功能：OssObjectRequest：设置 VersionId。
// 名称：setVersionId
// 地址：0x19dcf8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::setVersionId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::OssObjectRequest::setVersionId(OssObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x78),param_1);
  return;
}
