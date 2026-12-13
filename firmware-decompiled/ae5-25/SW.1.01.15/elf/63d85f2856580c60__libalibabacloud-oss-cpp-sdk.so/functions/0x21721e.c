// 功能：OssError：执行赋值操作。
// 名称：operator=
// 地址：0x21721e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::OssError const&) */

OssError * __thiscall AlibabaCloud::OSS::OssError::operator=(OssError *this,OssError *param_1)

{
  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::operator=((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::operator=((string *)(this + 0x48),(string *)(param_1 + 0x48));
  return this;
}
