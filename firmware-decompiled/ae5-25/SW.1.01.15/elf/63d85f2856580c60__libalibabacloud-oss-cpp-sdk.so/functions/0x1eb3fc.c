// 功能：LifecycleRule：设置 Prefix。
// 名称：setPrefix
// 地址：0x1eb3fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::setPrefix(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::LifecycleRule::setPrefix(LifecycleRule *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
