// 功能：析构 Owner 对象。
// 名称：~Owner
// 地址：0x17cf9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Owner::~Owner() */

Owner * __thiscall AlibabaCloud::OSS::Owner::~Owner(Owner *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
