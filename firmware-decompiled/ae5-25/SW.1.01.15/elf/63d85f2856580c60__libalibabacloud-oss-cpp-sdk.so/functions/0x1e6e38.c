// 功能：构造 Owner 对象。
// 名称：Owner
// 地址：0x1e6e38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Owner::Owner(std::__cxx11::string const&, std::__cxx11::string const&) */

Owner * __thiscall AlibabaCloud::OSS::Owner::Owner(Owner *this,string *param_1,string *param_2)

{
  std::__cxx11::string::string((string *)this,param_1);
  std::__cxx11::string::string((string *)(this + 0x18),param_2);
  return this;
}
