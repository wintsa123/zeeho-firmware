// 功能：OssError：设置 Message。
// 名称：setMessage
// 地址：0x191802
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::setMessage(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::OssError::setMessage(OssError *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
