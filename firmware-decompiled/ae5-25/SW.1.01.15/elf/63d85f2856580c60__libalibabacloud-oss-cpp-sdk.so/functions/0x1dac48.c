// 功能：Url：设置 Query。
// 名称：setQuery
// 地址：0x1dac48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::setQuery(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Url::setQuery(Url *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x7c),param_1);
  return;
}
