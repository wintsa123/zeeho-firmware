// 功能：ServiceRequest：设置 Path。
// 名称：setPath
// 地址：0x19f16e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::setPath(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::ServiceRequest::setPath(ServiceRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 8),param_1);
  return;
}
