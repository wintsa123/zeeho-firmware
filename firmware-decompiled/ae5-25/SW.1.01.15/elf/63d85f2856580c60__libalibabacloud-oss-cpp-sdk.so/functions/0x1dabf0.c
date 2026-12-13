// 功能：Url：设置 Password。
// 名称：setPassword
// 地址：0x1dabf0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::setPassword(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Url::setPassword(Url *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
  return;
}
