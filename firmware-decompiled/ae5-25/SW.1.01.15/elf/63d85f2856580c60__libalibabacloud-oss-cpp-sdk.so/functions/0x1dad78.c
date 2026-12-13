// 功能：Url：设置 UserName。
// 名称：setUserName
// 地址：0x1dad78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::setUserName(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Url::setUserName(Url *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
