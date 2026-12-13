// 功能：Url：设置 Path。
// 名称：setPath
// 地址：0x1dac0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::setPath(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Url::setPath(Url *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x60),param_1);
  return;
}
