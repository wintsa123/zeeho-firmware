// 功能：ProcessObjectRequest：设置 Process。
// 名称：setProcess
// 地址：0x206d3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ProcessObjectRequest::setProcess(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ProcessObjectRequest::setProcess(ProcessObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x90),param_1);
  return;
}
