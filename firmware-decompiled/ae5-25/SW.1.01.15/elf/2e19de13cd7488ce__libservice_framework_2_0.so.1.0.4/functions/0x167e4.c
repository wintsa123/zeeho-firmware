// 功能：析构 IPCString 对象。
// 名称：~IPCString
// 地址：0x167e4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCString::~IPCString() */

IPCString * __thiscall service_framework::IPCString::~IPCString(IPCString *this)

{
  *(undefined ***)this = &PTR__IPCString_0002e2f4;
  std::__cxx11::string::_M_dispose();
  return this;
}
