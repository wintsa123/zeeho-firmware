// 功能：UploadPartRequest：设置 UserAgent。
// 名称：setUserAgent
// 地址：0x2124e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::setUserAgent(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartRequest::setUserAgent(UploadPartRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xd0),param_1);
  return;
}
