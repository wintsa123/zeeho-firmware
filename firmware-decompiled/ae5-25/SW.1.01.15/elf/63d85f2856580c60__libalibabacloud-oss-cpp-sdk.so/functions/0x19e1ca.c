// 功能：OssResumableBaseRequest：设置 VersionId。
// 名称：setVersionId
// 地址：0x19e1ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setVersionId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::setVersionId
          (OssResumableBaseRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xe0),param_1);
  return;
}
